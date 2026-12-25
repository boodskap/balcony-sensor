// Balcony sensor: Seeed XIAO nRF52840 + Wio-SX1262 + a Sensirion SHT3x or SHT4x board in a vented
// shield. It looks at the air every five minutes, reports every quarter of an hour, and at once when
// the air has changed a lot. Sleeping, radio, LoRaWAN and settings are in sensor_node.h, which every
// sensor product shares.
#include "climate_logic.h"
#include "sensor_node.h"
#include "sht_sensor.h"

constexpr uint8_t PIN_POWER = D0;  // the board's VIN
constexpr uint8_t PIN_CLOCK = D6;  // SCL
constexpr uint8_t PIN_DATA = D7;   // SDA

constexpr uint8_t FAULT_AFTER = 3;  // failed readings in a row, so that one bad moment is no fault

ShtSensor sensor(PIN_POWER, PIN_CLOCK, PIN_DATA);
climate::Reading latest;
bool haveReading = false;  // the last try worked
uint8_t failures = 0;
uint32_t triedAt = 0;
// What the report that is on its way says, and what the last one that arrived said
climate::Reading measuredAir, toldAir;
bool measuredGood = false, toldAny = false;
bool measuredFault = false, toldFault = false;

void sample() {
  haveReading = sensor.read(latest);
  triedAt = millis();
  if (haveReading) failures = 0;
  else if (failures < FAULT_AFTER) failures++;
}

bool faulty() { return failures >= FAULT_AFTER; }

// ---------- What sensor_node.h asks for ----------

void prepareSensor() { sensor.begin(); }

// Asked every two seconds while the sensor sleeps. It says yes at most once for each look at the
// air, so a report that nobody hears is not repeated until the next look.
bool reportNow() {
  if (millis() - triedAt < SAMPLE_EVERY_MS) return false;
  if (readBatteryMv() < BATTERY_SAVE_MV) {  // save what is left: only the hourly reports
    triedAt = millis();
    return false;
  }
  sample();
  return faulty() != toldFault || (haveReading && toldAny && climate::worthTelling(latest, toldAir));
}

void measure(sensorlink::Report& report, float) {
  sample();
  if (haveReading) {
    // The receiver takes the first value as the main one.
    report.values.add(sensorlink::kTemperature, latest.temperature + setting(sensorlink::kOffset));
    report.values.add(sensorlink::kHumidity, latest.humidity);
    measuredAir = latest;
  }
  measuredGood = haveReading;
  measuredFault = faulty();
  report.values.add(sensorlink::kSensorFault, measuredFault);
}

void reported(bool delivered) {
  if (!delivered) return;
  toldFault = measuredFault;
  if (measuredGood) {
    toldAir = measuredAir;
    toldAny = true;
  }
}

void setup() { beginNode(); }
void loop() { runNode(); }

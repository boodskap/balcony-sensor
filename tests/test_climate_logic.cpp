// Runs on a computer: tests/run.sh
#include <cstdio>
#include <cstdlib>
#include "../firmware/balcony_sensor/climate_logic.h"

using namespace climate;
static int failures = 0;
#define CHECK(x) do { if (!(x)) { std::printf("FAILED line %d: %s\n", __LINE__, #x); failures++; } } while (0)

static bool answer(Chip chip, uint16_t t, uint16_t h, Reading& r, int damage = -1) {
  uint8_t d[6] = {uint8_t(t >> 8), uint8_t(t), 0, uint8_t(h >> 8), uint8_t(h), 0};
  d[2] = crc8(d, 2);
  d[5] = crc8(d + 3, 2);
  if (damage >= 0) d[damage] ^= 4;
  return decode(chip, d, r);
}

int main() {
  // Example from the chips' data sheets
  const uint8_t beef[2] = {0xBE, 0xEF};
  CHECK(crc8(beef, 2) == 0x92);

  Reading r;
  CHECK(answer(Chip::kSht3x, 0, 0, r) && r.temperature == -450 && r.humidity == 0);
  CHECK(answer(Chip::kSht3x, 65535, 65535, r) && r.temperature == 1300 && r.humidity == 1000);
  CHECK(answer(Chip::kSht3x, 26214, 32768, r) && r.temperature == 250 && r.humidity == 500);
  CHECK(answer(Chip::kSht4x, 26214, 32768, r) && r.temperature == 250 && r.humidity == 565);
  CHECK(answer(Chip::kSht4x, 26214, 0, r) && r.humidity == 0);         // -6 % means 0
  CHECK(answer(Chip::kSht4x, 26214, 65535, r) && r.humidity == 1000);  // 119 % means 100
  for (int i = 0; i < 6; i++) CHECK(!answer(Chip::kSht3x, 26214, 32768, r, i));
  CHECK(!answer(Chip::kNone, 26214, 32768, r));

  // Small changes wait for the next report, large ones up or down do not
  const Reading told = {300, 600};
  CHECK(!worthTelling({300, 600}, told));
  CHECK(!worthTelling({314, 690}, told) && !worthTelling({286, 510}, told));
  CHECK(worthTelling({315, 600}, told) && worthTelling({285, 600}, told));
  CHECK(worthTelling({300, 700}, told) && worthTelling({300, 500}, told));
  CHECK(worthTelling({-10, 600}, {10, 600}));  // across freezing

  std::printf(failures ? "%d checks failed\n" : "Climate logic: all checks passed\n", failures);
  return failures ? EXIT_FAILURE : EXIT_SUCCESS;
}

# Balcony Sensor

A small solar sensor that you can print and build yourself. It tells you the temperature and humidity on your balcony, terrace or garden. It sends by LoRa to a [home receiver](https://github.com/boodskap/lora-receiver) or to a LoRaWAN gateway, and the receiver can pass the readings on to [Boodskap](https://boodskap.io), an IoT platform.

![The balcony sensor: a small case with a solar panel, and a stack of white rings hanging below it, on one bracket](docs/images/hero.png)

![Top and bottom of the circuit board](docs/images/pcb.png)

![The board with the radio boards on it](docs/images/pcb_assembled.png)

> [!NOTE]
> This is an open-source prototype, shared for you to build, learn from and improve. The programs are tested on a computer, and trying them on real boards is the next step. Please review the design for your own needs and use it at your own discretion. If you build one, we'd love to hear how it goes. Companies are welcome to take it further: see [To make this a product](#to-make-this-a-product).

## What it does

- **Temperature and humidity outdoors**, every 15 minutes, and within about five minutes when the temperature has changed by 1.5 °C or the humidity by 10 points.
- **A vented shield around the sensor.** It is made to keep sun and rain off while the air passes through.
- **Runs on sunlight.** A small panel on top charges a 500 mAh battery inside.
- **Goes on a wall, a rail or a post.** One bracket takes wall screws, or a clamp for a rail or a thin upright post. One safety cord runs through every outer part.
- **Two ways to send.** The [LoRa Receiver](https://github.com/boodskap/lora-receiver) or a LoRaWAN gateway. You can switch later without opening the case.
- **Easy to build.** One sensor board with four wires, and no part that needs supports to print. You can wire it by hand or use our [circuit board](#circuit-board).

```mermaid
flowchart LR
  S[Sensor in its shield] -- 4 wires --> A[Solar case]
  A -- LoRa --> R[Home receiver]
  A -. or LoRaWAN .-> G[Gateway and network server]
  R --> D[Display and web page]
  R -- home Wi-Fi --> B[Boodskap]
  G --> B
```

## Contents

[How it fits together](#how-it-fits-together) · [How it works](#how-it-works) · [Parts and cost](#parts-and-cost) · [Printing](#printing) · [Wiring](#wiring) · [Circuit board](#circuit-board) · [Loading the firmware](#loading-the-firmware) · [Assembly](#assembly) · [Where to put it](#where-to-put-it) · [Check it](#check-it) · [Setting it up](#setting-it-up) · [LoRaWAN](#using-a-lorawan-gateway) · [Battery](#battery-life) · [Limits](#limits-and-cautions) · [Packaging](#packaging) · [To make this a product](#to-make-this-a-product)

## How it fits together

![Cutaway of the balcony sensor clamped to a balcony rail](docs/images/cutaway.png)

![Exploded view of the balcony sensor with every part named](docs/images/exploded.png)

The pictures are drawn from the 3D model. Small details on the bought boards are simplified.

## How it works

A thermometer in the sun measures how hot the sun makes it, not how warm the air is. So the sensor hangs in the middle of a stack of white rings. Each ring slopes down and out and covers the top of the next one. That blocks the straight way in for sunlight and falling rain, and leaves a gap of about 5 mm for the air. The top is closed and the bottom has only small drain holes, so that light from a bright floor is kept out too.

**No fan means some error.** On a hot day without wind, any shield like this reads too warm. [A study by TU Wien](https://www.mdpi.com/1424-8220/24/5/1564) on a sunny facade found up to 2.8 °C for a shield without a fan, compared with one that had a fan. We have not measured ours. The [place](#where-to-put-it) matters more than anything else.

## Parts and cost

The electronics cost about **₹2,370**, plus about ₹850 for printing and assembly, so about **₹3,220** in all. Prices are before delivery, seen in December 2026, so check them before you order. Those marked "est." are our estimates. The [receiver](https://github.com/boodskap/lora-receiver#parts-and-cost) costs about ₹3,100 and serves many sensors.

| Part | Qty | About ₹ |
|---|---|---|
| **Electronics** | | **2,374** |
| Seeed XIAO nRF52840 with Wio-SX1262 kit, antenna included ([Robocraze](https://robocraze.com/products/seeed-studio-xiao-nrf52840-module-wio-sx1262-kit-for-meshtastic)) | 1 | 1,519 |
| GY-SHT31-D temperature and humidity board ([Probots](https://probots.co.in/gy-sht31-d-digital-temperature-humidity-sensor-module-i2c.html)) | 1 | 399 |
| LiPo cell 503035, 3.7 V 500 mAh, with protection board and the plug below already on it, if you can get it (price of a similar cell) | 1 | 299 |
| JST plug and socket with wires, 2-pin ([Probots](https://probots.co.in/jst-sm-2-pin-connector-pair-15cm-wire.html)) | 1 | 39 |
| Solar panel, 5 V 60 mA, 68 × 37 mm ([iFuture](https://ifuturetech.org/product/0-3w-5v-60ma-solar-panel-with-wire/)) | 1 | 75 |
| KSD9700 heat switch, 40 °C, normally closed ([iFuture](https://ifuturetech.org/product/ksd9700-250v-5a-plastic-thermostatic-temperature-switch-nc-40-c/)) | 1 | 25 |
| 1N5819 Schottky diode ([Quartz Components](https://quartzcomponents.com/products/1n5819-shottky-barrier-diode)) | 1 | 3 |
| 1N4733A zener diode, 5.1 V 1 W ([pack of 5](https://www.electroncomponents.com/5V1-Zener-Diode-1W-IN4733)) | 1 | 15 |
| **Printing and assembly** | | **850 (est.)** |
| ASA filament, white, about 340 g (about 260 g without the rail clamp) | | 370 |
| Stainless screws: M3 × 50 mm pan head with locking (nyloc) nuts (4), M2.5 × 14 mm pan head (3), M2.5 × 10 mm pan head (8), M2.5 × 12 mm countersunk with nuts (4) | | 150 |
| For a rail or post: M4 × 70 mm stainless pan head bolts with locking nuts (4) and 9 mm washers (8), and **soft foam rubber** (EPDM or neoprene), 3 mm thick, two strips of 60 × 20 mm | | 90 |
| Safety cord: 2 m of 2 mm braided polyester for outdoor use | | 40 |
| Four push-on jumper wires (female, 2.54 mm) and a 4-pin header, neutral-cure silicone, clear varnish, foam tape and a soft foam pad, thin cable ties, heat-shrink | | 200 |

Boards with an SHT30, SHT35, SHT40, SHT41 or SHT45 work too, and the program finds out by itself which one it has. The board needs its own pull-up resistors on SDA and SCL, which boards of this kind normally have. It has to be at most 13 mm wide, or make `holder_w` in [`shield_cap.part.txt`](hardware/source/shield_cap.part.txt) wider. A DHT11, DHT22 or AHT20 does not work with this program.

For a wall you need instead four stainless 4 × 60 mm **pan head** screws, with heads up to 8 mm wide, and 40 mm wall plugs, plus a screw eye with a plug of its own for the cord. Do not use countersunk screws: their heads work like wedges and can split the print.

## Printing

The STL files in [`hardware/stl`](hardware/stl) are already turned the right way up, and by our check none needs supports. The two `balcony_sensor_plates` 3MF files in [`hardware`](hardware) are ready-arranged plates with one whole set. [The STEP file](hardware/balcony_sensor.step) is there for changes in CAD, and [`hardware/source`](hardware/source) has the design in text form.

| File | Copies | Walls, infill | |
|---|---|---|---|
| `wall_and_railing_bracket` | 1 | 5, solid | Prints lying on its side, which makes the arm strong. Do not turn it |
| `rail_clamp` | 1 | 5, solid | Only for a rail or post. Prints standing on its side, which makes it strong. Do not lay it flat |
| `rail_sleeve_print_4` | 4 | solid | Only for a rail or post. 20 mm long, for a rail 16 mm thick. For another one, change the height in the slicer to the rail's thickness plus 4 mm |
| `shield_ring_print_3` | 3 | 3, solid | |
| `shield_cap_with_sensor_holder` | 1 | 3, solid | |
| `shield_bottom` | 1 | 3, solid | |
| `base`, `sunshade` | 1 each | 4, 30% | The solar case, shared with other sensors. This sunshade has eyes for the safety cord |
| `hood` | 1 | 4, 20% | |
| `tray` | 1 | 3, 40% | |
| `spacer_print_4` | 4 | solid | |
| `wire_sleeve` | 1 | solid | |

**Printed one before?** Do not use a `rail_clamp` that is 14 mm thick, or a bracket whose wall plate is 10 mm thick. Our first version had them, and by calculation they are too weak for years in the heat. The present ones are 16 mm and 18 mm thick. An earlier `hood` is fine with hand wiring, but 3 mm too low for the circuit board.

Use a 0.4 mm nozzle, 0.2 mm layers and ASA, which stands the sun. **Print the shield and the case in white.** A dark shield spoils the reading, and a dark case heats the battery.

## Wiring

The diagram is also in [a PDF](docs/wiring_diagram.pdf) for printing.

![Wiring diagram with every part named](docs/images/wiring.png)

| From | To |
|---|---|
| Panel + | Heat switch, first leg |
| Heat switch, second leg | 1N5819, plain end |
| Heat switch, second leg | 1N4733A zener, striped end |
| 1N5819, striped end | XIAO 5V |
| 1N4733A zener, plain end | GND |
| Panel − | GND |
| Battery +, through the plug | XIAO BAT+ pad |
| Battery −, through the plug | XIAO BAT− pad |
| Sensor board VIN (or VCC) | D0, on the XIAO itself, with its [pin cut](#cut-pin-d0-before-you-join-the-boards) |
| Sensor board GND | GND |
| Sensor board SCL | D6 |
| Sensor board SDA | D7 |

VIN goes to D0 and not to 3V3, because the program switches the sensor off between readings. **Cut the pin of D0 first**, as below. The radio board uses D1 to D5 and D8 to D10, so leave those free. The BAT pads are under the XIAO: solder that lead before the radio board covers them.

### Cut pin D0 before you join the boards

The Wio-SX1262 radio board has a 10 kΩ resistor from D0 to 3V3, and a small button from D0 to GND. The program holds D0 low between readings, so with the pin connected about 0.33 mA would flow all the time. That is about 8 mAh a day, more than the rest of the sensor uses. Pressing the button could also short D0 while it powers the sensor. We found this in Seeed's board files, not on real boards.

1. With the USB socket at the top, D0 is the first pin on the left. Cut that one pin of the XIAO flush with its black strip, so that it cannot enter the radio board. If the pin strip is not soldered yet, pull that pin out of it instead.
2. Solder the wire to D0 on the XIAO itself.
3. Join the two boards. With no battery, no USB and no sensor board connected, measure between D0 and 3V3. **The meter must not show about 10 kΩ.** If it does, the pin still touches.

## Circuit board

The pictures of the board are [at the top of this page](#balcony-sensor).

The board replaces the wiring above. The radio boards are the same bought ones, and the program does not change. The pictures of the radio boards are simplified. D0 is not joined to the LoRa board here, so **with this board you do not cut the D0 pin**.

> [!IMPORTANT]
> This board has been designed and checked on a computer only. Nobody has made or tested one. Have someone qualified review it before you order it.

**Try its shape on paper first.** Print the [paper template](hardware/pcb/fabrication/balcony_sensor_paper_template.pdf) on A4 at 100 % ("Actual size"), check its rulers, stick it on card, cut it out and lay it in the printed case. It shows the outline, the screw holes and the height, not the circuit.

**Files**, all in [`hardware/pcb`](hardware/pcb):

| File | For |
|---|---|
| [`balcony_sensor.kicad_pro`](hardware/pcb/balcony_sensor.kicad_pro) and the files beside it | Changing it in KiCad 9 |
| [`balcony_sensor_gerbers.zip`](hardware/pcb/fabrication/balcony_sensor_gerbers.zip) | The board maker: 2 layers, 1.6 mm thick, lead-free finish |
| [Parts list](hardware/pcb/fabrication/balcony_sensor_parts_list.csv) and [placement](hardware/pcb/fabrication/balcony_sensor_placement.csv) | Assembly. The shop's part numbers are left empty: whoever orders fills them in, and checks each part's direction in the maker's preview |
| [Schematic](hardware/pcb/fabrication/balcony_sensor_schematic.pdf) and [assembly drawing](hardware/pcb/fabrication/balcony_sensor_assembly_drawing.pdf) | Reviewing and building |

**Changes from the hand wiring:** a transistor (Q1) is meant to keep a battery with swapped wires away from the XIAO, two capacitors steady the radio's supply, and the zener and the Schottky diode are flat types with the same job. The board and its plugs are not in the cost above.

**The plugs**

| Mark | Plug | Goes to |
|---|---|---|
| BATTERY | JST PH, 2 pins, 2.0 mm | The LiPo cell. Nothing else has this plug |
| SOLAR | JST XH, 2 pins, 2.5 mm | The solar panel |
| HEAT SW | JST XH, 3 pins, the outer two used | The heat switch, either way round |
| SENSOR | JST XH, 4 pins | The sensor board: V+ to VIN, CL to SCL, DA to SDA, G to GND |

**Building it**

1. Solder the small parts, or have the board maker do it. Then solder the four sockets. The small parts sit under the radio boards, so they come first.
2. Solder a short stiff wire to each BAT pad under the XIAO, standing straight down. Put the XIAO on with these wires through the two inner holes, plus to plus. Check that they touch nothing else. Solder the 14 pins and then the two wires.
3. Solder two pin rows with 7 pins each for the LoRa board. Plug it on **face down, with its button at the end marked BUTTON**. The wrong way round puts the supply on the wrong pins. Fit the antenna.
4. **Cut all pins under the board to 2 mm or less.** Stick insulating (Kapton) tape over the steel heads of the three tray screws. By our drawing only about 0.3 mm lies between two of them and the pins, and a touch could short the battery's supply.
5. With no battery and no USB, check with a meter that these are not joined: BAT+ and GND, 3V3 and GND, 5V and GND.
6. Give it power from USB only, and load the program.
7. Lay the board on the tray on 2.5 mm thick foam tape that does not conduct, with its open corner at the tray's wire opening. Then stick a pad of **soft foam**, about 10 × 12 mm and 7 mm thick, on the flat top of the LoRa board, between its two rows of pin tips and at the end away from its button. In our 3D model the gap from there to the hood's roof is 5.7 mm, so the closed hood presses the pad lightly and keeps the board down. Measure your gap and take foam 1 to 1.5 mm thicker. The hood must close without force. Do not use the tray's cable ties for the board: their slots cannot hold it. The notch in the board's edge is not needed.
8. For the sensor's cable use four wires with XH contacts already crimped on. Push them up through the cap, the arm and the base **one by one, and click them into the plug's housing only then**, because the housing does not fit through the hole. Compare each with the table above.
9. All soldering is finished before the battery goes into the case. Check the battery's + and − with a meter, take the USB cable out, and plug it in.

**Not confirmed:** the height of the LoRa board's sockets (we assumed 8.5 mm) and the thickness of both radio boards (1.2 mm). Measure your kit before you order boards.

## Loading the firmware

The program loads from the Arduino IDE over USB-C. **Fit the antenna before you power the radio.**

1. In Preferences, add this board address: `https://files.seeedstudio.com/arduino/package_seeeduino_boards_index.json`
2. In Boards Manager, install **Seeed nRF52 Boards**. In Library Manager, install **RadioLib 8.0.0**. The temperature sensor needs no library.
3. Open `firmware/balcony_sensor`, choose **Seeed XIAO nRF52840**, and upload. If the port does not appear, press the reset button twice quickly. Do that too when the solar panel is plugged in: to save power the sensor turns its USB part off in the sun, and looks for a computer only every ten minutes. Or unplug the panel first.

**Then give it the key of your home.** Until then it speaks with a key that is published in this repository, so anybody could pose as your sensor. On the receiver's page, open **Add a sensor** and press **Show the line**. With the sensor on USB, open the Serial Monitor, with line ending "New Line", send that line, and close the Serial Monitor again. You can do this now, before you close the case.

A green light on the XIAO blinks once when it starts. Five red blinks mean that the radio was not found.

## Assembly

These steps are for hand wiring. With the [circuit board](#circuit-board), build that first: it takes the place of step 4 and of the push-on wires in steps 1 and 11.

[Cut pin D0](#cut-pin-d0-before-you-join-the-boards) before you join the two boards. Then load the firmware and try everything on the table before you put it in the case.

**The sensor**

1. Solder the bare ends of the four push-on wires to the sensor board. The other ends stay free, about 15 cm away.
2. Brush clear varnish over the solder joints and the board, because dew will settle on them. **Keep it off the small chip:** the air reaches it through a tiny hole. Let it dry.
3. Lead the wires up through the hole in the shield's cap, and fix the board to the hanging tongue with two thin cable ties in its notches. The chip faces the middle of the shield. No tie may cover it.

**The case**

Do all the soldering before the battery comes near. A hot iron or a slipped wire can set a LiPo cell on fire.

4. Solder the battery lead to the BAT pads. Then [cut pin D0](#cut-pin-d0-before-you-join-the-boards), and solder a 4-pin header to D0, D6, D7 and GND with short wires. Join the radio board, **do the meter check of D0**, finish the wiring and strap both boards to the tray with a cable tie through the two slots beside them. Do not use the other two slots, because a tie there would press on the battery.
5. If the cell's plug does not match yours, change it **one wire at a time**: cut one, join it, insulate it with heat-shrink, and only then cut the other. Both cut at once can touch and short the cell.
6. Tape the battery to the case base with the heat switch touching it, unplugged. Screw the tray over them with the three M2.5 × **14 mm** screws. The 10 mm ones hardly reach the base.
7. Stick the LoRa antenna flat inside the hood's long wall. Screw the sunshade to the hood through the four spacers with the M2.5 × 12 mm screws and nuts. Bond in the panel, and seal its edge, the wire sleeve and the screws with silicone.

**The bracket**

![Side view of the bracket on a rail, with the clamp behind it](docs/images/clamp.png)

8. Fix the bracket first, because the case and the shield will cover its screws.
   - **Level rail**, up to 40 mm high and 24 mm thick: put a strip of foam rubber along the middle of the rail on both sides, and the clamp behind it. The four M4 bolts go through the wall holes and the four sleeves, two above and two below the rail, with a washer under each head and each nut. Tighten them crosswise **until both plates touch all four sleeves, and no further**. The sleeves stop the bolts from squeezing the prints for years. If the sensor can still turn on the rail, use thicker foam, not more force. The bolts must be at least 42 mm longer than the sleeves, so 70 mm ones do for this whole range.
   - **Wall**: use the four 60 mm pan head screws, in brick or concrete. Plaster alone does not count.
   - **Upright post**, up to 25 mm wide: use the clamp in the same way, with the post between the left and the right bolts and the foam strips standing upright. The bracket no longer takes straps, because they pressed too hard on its edges. A wider post needs a clamp of its own.

**Putting it together**

9. Press the four M3 locking nuts into the pockets on top of the arm, with their plastic ring up. A dab of silicone holds them.
10. Put a ring of silicone around the arm's middle hole. Screw the case base on from below with four M2.5 × 10 mm screws.
11. Put a ring of silicone around the hole on top of the cap. Push the four wires up through the arm and the base, one after the other, and plug them onto the header. Check each one against the table.
12. Hold cap, three rings and bottom together, and push the M3 × 50 mm screws up through all of them into the nuts. Tighten them gently, crosswise. You should feel the nuts' plastic ring grip. Do not use thread glue, which can crack ASA.
13. **Check the battery's + and − with a meter before you plug it in, even if the plug fits.** These plugs are sold with either wire order, and the wrong one can destroy the board and overheat the cell. The cell's + must meet the wire that goes to BAT+. Then plug it in and close the hood with four M2.5 × 10 mm screws, each with a dab of silicone.
14. Pull firmly on the case and on the shield. Nothing may move.

**The safety cord**

![Front view: the cord runs through the shield, round the case and through the sunshade's eyes](docs/images/cord.png)

One cord is meant to catch the case, the shield and the sunshade if their screws let go, and the whole sensor if the bracket does.

15. Start under the shield. Lead the cord along the bar of the shield's bottom and up through the holes at both sides, through all five plates.
16. On each side go up past the case, **up through the front hole of the sunshade's eye and down through its back hole**. Then lead it over the case, in the gap under the sunshade, between the middle sleeve and the back spacers.
17. Pull the loop snug, so that nothing could drop by more than about 5 mm, and tie both ends together beside the case with a double overhand knot. Leave one end long. Melt the cut ends.
18. Tie the long end, with less than 10 cm of slack, to something that does not depend on the bracket: another part of the railing, or the screw eye in the wall. Tug hard on every knot.

Use polyester cord sold for outdoor use. Sunlight weakens nylon, polypropylene and cotton faster, and a closed loop of steel rope could disturb the antenna. To open the hood for charging, untie the loop indoors and tie it again after.

To clean the shield, take out the four M3 screws from below. The rings come off without opening the case, and the cap stays on its wires. You have to untie the cord for it, so take the whole sensor down first. Afterwards put the cord back as before. Fit new locking nuts when the old ones turn easily.

## Where to put it

- **Shade for the shield, light for the panel.** The best place is one that gets some sun in the morning, and bright shade for the rest of the day.
- **In moving air**, at a railing or a corner. Keep it 30 cm away from a wall that the sun heats, if you can.
- **Away from the AC's outdoor unit**, the kitchen exhaust, a clothes line and a wet floor. Each of them has its own climate.
- **About 1.5 m up**, or at the height of your plants, if you want to know about them.
- **On the inner side of the railing**, so that nothing can fall on the people below.

## Check it

1. Hang it beside a thermometer you trust, both in the shade and with a little wind, for an hour. If it differs, set `offset`: 10 adds 1.0 °C, and −5 takes off 0.5 °C. Do not do this in the sun.
2. Pour a cup of water over the top from a watering can. Open the shield afterwards: the sensor board should be dry.
3. Compare again on a hot, still afternoon. The difference to the shaded thermometer is the error that the sun makes in your place.

## Setting it up

1. Set up the [LoRa Receiver](https://github.com/boodskap/lora-receiver) and open its web page. The sensor has its own card there.
2. Open the card's settings and give it a name. The receiver can also warn when the temperature passes limits that you choose there, such as heat for the plants.

| Setting | At first | What it does |
|---|---|---|
| **Time between readings** (`period_s`) | 900 s | How often it reports. Quick changes come sooner |
| **Added to the reading** (`offset`) | 0 | Added to the temperature, in tenths of a degree |

It reports:

| Name | Meaning |
|---|---|
| `temperature_c` | Air temperature in the shield |
| `humidity_percent` | Relative humidity |
| `sensor_fault` | The sensor board did not answer three times in a row, so look at its wires. Temperature and humidity are then left out |
| `battery_mv`, `charging`, `battery_low` | Its battery |

### Settings over USB

Connect the sensor by USB and open the Arduino IDE's Serial Monitor at any speed, with line ending "New Line". Type `help` for the commands and `show` for the settings, for example `set offset -5`. Close the Serial Monitor and the sensor starts again with them.

## Using a LoRaWAN gateway

You need a LoRaWAN gateway in range and a network server, such as The Things Stack or ChirpStack 4. The home receiver is not a LoRaWAN gateway. The firmware is set to India's IN865 band. For another country, change `LORAWAN_REGION` in `config.h`, and check that your antenna and the home receiver's frequency are allowed there.

1. Connect the sensor by USB as [above](#settings-over-usb) and type `show` to see its DevEUI. Register it on your network server as an OTAA device, Class A, LoRaWAN 1.0.4 with regional parameters RP002-1.0.4, and then type:
   ```
   joineui 0000000000000000
   appkey  <the 32 digits from the network server>
   link lorawan
   ```
2. Paste [`lorawan/payload_formatter.js`](lorawan/payload_formatter.js) into the network server, for uplinks and downlinks. It gives the same names as the table above.
3. To pass readings on to Boodskap, follow the LoRaWAN steps in your Boodskap Space.

A sensor that has its keys can also be moved from the receiver's web page. If it cannot join in six tries, it comes back to the receiver by itself.

Settings can be changed with a downlink on port 1. The sensor takes it after its next reading.

| JSON, with the formatter | Bytes | What it does |
|---|---|---|
| `{"period_minutes": 15}` | `00 01 88 0E` | Minutes between readings, 1 to 720 |
| `{"offset": -5}` | `00 05 09` | Takes 0.5 °C off the temperature |
| `{"link": "receiver"}` | `02` | Go back to the home receiver |

The sensor keeps within 30 seconds of sending a day, which is The Things Network's fair use limit. On a slow link it therefore reports less often than you asked.

## Battery life

**These are estimates. Nothing has been measured, and they hold only with [pin D0 cut](#cut-pin-d0-before-you-join-the-boards).** With the pin left whole the sensor would use about 11 mAh a day, and the battery would last about six weeks without sun. With the home receiver it should use about 3 mAh a day in steady weather, and somewhat more when the weather changes often. A 500 mAh cell would then last **roughly four months without any sun**. In direct sun the panel should refill a day's use in well under an hour. In bright shade it gives only a few hundredths of that, which may or may not be enough, so look at `battery_mv` in the first weeks. LoRaWAN over a long distance uses more. Below 3.55 V it reports only once an hour and does not look at the air in between.

To charge by USB, take the hood off in a dry place. The heat switch stops charging by the sun above 40 °C, but not charging by USB.

## Using the shield elsewhere

The shield is a unit of its own, meant to go on a weather station too. It hangs by four M3 screws in a rectangle of 44 × 20 mm, needs one 6 mm hole for the wires, and is 82 mm wide and 51 mm high. All its parts take their sizes from [`shield_ring.part.txt`](hardware/source/shield_ring.part.txt), so a change there changes the cap and the bottom too. The two holes in each skirt, 74 mm apart, are for a safety cord. More rings make it taller: each adds 10 mm, also to the screws.

In the program, [`sht_sensor.h`](firmware/balcony_sensor/sht_sensor.h) reads the chip, and [`climate_logic.h`](firmware/balcony_sensor/climate_logic.h) does the arithmetic without any Arduino code.

## Limits and cautions

- **It must not fall.** Even 300 g from the third floor can injure someone badly. Hang it on the inner side of the railing, never above a street or a path. Fit the safety cord, and check the bolts and the cord after storms and twice a year. Change the cord every year, because sunlight weakens it. The cord is meant to catch every outer part, but nobody has tried it with a real fall. Loose screws and the solar panel, which is only bonded in, can still drop.
- **Strength is only a calculation.** Every figure is an estimate for solid ASA at 60 °C, as times the strength it needs. We aimed for at least 3 in a storm and at least 2 elsewhere.

  | Load | Part | Estimate |
  |---|---|---|
  | Someone leaning with 6 kg, and the side wind of a 180 km/h storm | Bracket, on four screws | 4.1 |
  | A pull or a sideways push of 6 kg at the top of the case | Bracket, on four screws | 3.5 |
  | Own weight for 10 years | Bracket | 4.1 |
  | Clamped on a level rail with 12 kg for 10 years | Bracket / clamp | 2.2 / 2.8 |
  | Clamped on an upright post with 12 kg for 10 years | Bracket / clamp | 2.4 / 2.2 |
  | Cord pulling with 8 kg | Shield's bottom | 5.4 |
  | Cord pulling with 4 kg | Sunshade's eyes | 2.2 |

  The 12 kg are our estimate for soft foam rubber squeezed from 3 to 2 mm. Hard rubber presses far more, so do not use it. The cord, its knots, screws, sleeves, the wall, the grip on the rail, shaking, sunlight on the plastic and poor prints were not checked.
- **Too warm in still, hot sun.** See [How it works](#how-it-works).
- **Humidity near 100%.** In fog and long rain, dew forms on the sensor and it can read 100% for hours after. After weeks of damp it may read a little too high until it has dried.
- **Rain with strong wind** can blow in through the gaps. The varnish is there for that.
- **Insects.** The gaps are open to small insects and spiders. Look inside every few months, and brush dust off the panel.
- **Not for official weather records,** and not a safety device for people, animals or stored goods.
- **Battery.** Do not use a swollen, dented or unprotected cell. In hot, still sun the case may reach 50 °C or more, which ages the cell, so look at it twice a year and replace it when it swells, or after two years. Nothing stops it from charging below 0 °C, which harms the cell, so do not use it where it freezes.
- **The case** sheds rain but is not sealed against standing water.
- **Lightning.** Do not make it the highest point, and stay away from it in a storm.
- **Privacy.** Readings to the home receiver are signed, so they cannot be forged without your key, but anybody in range can read them. LoRaWAN encrypts them.
- **Radio rules.** The home link uses 865.4 MHz, in India's licence-exempt 865 to 868 MHz band. Other countries have other rules.

## Packaging

![The open box from above, with the balcony climate sensor and its parts in their thermocol pockets](docs/images/packaging_open.png)

A snug cardboard box, 215 x 190 x 165 mm inside, with pockets cut from flat thermocol (EPS) sheets. [`packaging`](packaging) has the cutting files, full-size paper patterns and a packing guide, with notes on sending the battery. It is a design: nothing has been cut or drop-tested yet.

## To make this a product

This design is free to take and improve. What we would do next:

**Test what is untested**

- The error in the sun, beside a reference with a fan, at different wind speeds and for a whole summer.
- Rain driven by wind, and a monsoon outdoors, with the board looked at afterwards.
- The bracket and its clamp with real loads, heat and shaking.
- Radio range, battery life in bright shade, and the fit of the printed parts.

**Improve**

- Put the sensor chip on a small board of its own with a membrane against water and dust, and coat the rest.
- Mould the rings from a white plastic made for shields, dark on the inside, and add a fine insect mesh.
- Use the chip's own heater to dry it after long damp.
- Correct the sun's error in the program, from the panel's charging and a measured curve.
- Drop the sensor on its cord, hot and after a year in the sun, and make the cord easier to open for service.
- Measure the cell's temperature, and stop charging when it is too cold or too hot, by USB as well.
- Move from our carrier board to one board with its own certified radio module, and seal the case with a gasket and a vent.
- Give every unit its own radio key at the factory.

**Standards and approvals to look at** (a starting point: we have not checked the design against them)

| Subject | Where to look |
|---|---|
| Measuring air temperature and humidity | WMO Guide No. 8, ISO 17714 for testing shields, calibration by an NABL laboratory in India |
| Water and dust | IEC 60529 (IP rating) |
| Radio | Equipment type approval from the WPC wing in India, EN 300 220 in Europe, FCC Part 15 in the USA, which uses another band |
| Battery | IS 16046 / IEC 62133-2 and India's BIS registration, UN 38.3 for transport |
| Electrical safety and EMC | IEC 62368-1, EN 301 489 |
| Materials and waste | RoHS, India's e-waste and battery waste rules |
| Connected products | ETSI EN 303 645, LoRaWAN certification by the LoRa Alliance |

## In this repository

| Folder | What is in it |
|---|---|
| [`firmware/balcony_sensor`](firmware/balcony_sensor) | The program. `balcony_sensor.ino`, `climate_logic.h` and `sht_sensor.h` are about the air. `sensor_node.h` and `sensor_link.h` are shared with other sensor products and come from the [receiver's repository](https://github.com/boodskap/lora-receiver) |
| [`lorawan`](lorawan) | Payload formatter for The Things Stack and ChirpStack |
| [`hardware`](hardware) | STL, 3MF and STEP files, and the source of the 3D model |
| [`hardware/pcb`](hardware/pcb) | The circuit board: KiCad project, files for the board maker, parts list |
| [`docs`](docs) | Wiring diagram and pictures |
| [`tests`](tests) | Checks that need no hardware: `tests/run.sh` |
| [`packaging`](packaging) | Cardboard box and thermocol insert: cutting files, paper patterns and the packing guide |

## License

[MIT](LICENSE). The program uses [RadioLib](https://github.com/jgromes/RadioLib), which has an MIT license too.

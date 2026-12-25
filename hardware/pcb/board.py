"""Balcony sensor board for the shared solar case. x and y are the case's own (middle of the base = 0, 0)."""
from boardkit import Board, run
# Leaves the tray's wire opening (x -25.5 to -18.5) free. The notch at the left edge has no job any more: foam tape below and a foam pad under the roof hold the board
b = Board("balcony_sensor", "Balcony sensor",
          outline=[(9.2, -20), (34, -20, 4.5), (34, 20, 4.5), (-17.9, 20), (-17.9, 10.2), (-11.2, 10.2, 0.8), (-11.2, 8.0, 0.8), (-17.9, 8.0), (-17.9, -4), (9.2, -4, 0)],
          notes=["Pins as in balcony_sensor.ino: D0 powers the sensor board (HIGH = on), D6 SCL, D7 SDA.",
                 "The pull-up resistors for SCL and SDA are on the bought sensor board."])
# The radio boards' pins keep clear of the tray's two steel screw heads at (31, 15.5) and (31, -15.5): don't move them outward
b.core(xiao=(20.3, 9.6), wio=(20.3, -9.0), rot=-90, d0="SENSOR_PWR", d6="SCL", d7="SDA")
b.battery(plug=(-15.3, 14.0), fet=(13.9, 10.4), res=(14.1, 6.4))
b.solar(panel=(-7.8, 13.9), switch=(0.6, 13.9), zener=(16.7, -6.4), schottky=(20.3, -6.4), zener_rot=90, schottky_rot=90)
b.jst("J4", "XH", 4, "SENSOR", {1: "SENSOR_PWR", 2: "SCL", 3: "SDA", 4: "GND"}, (-1.5, 2.0), 0, {1: "V+", 2: "CL", 3: "DA", 4: "G"}, "Temperature and humidity board, on a cable")
b.radio_caps(c10u=(28.5, -5.0), c100n=(24.6, -9.2), rot10=90)
run(b)

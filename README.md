# Automatic Night Light (Level 1)

An Arduino Uno reads a photoresistor (LDR) every 500 ms and turns an LED
on when the room gets dark.

## Components
- Arduino Uno
- Photoresistor (LDR)
- 10 kΩ resistor
- 220 Ω resistor
- LED
- Breadboard and jumper wires

## Wiring
![Wiring diagram](docs/wiring.png)

| Connection | From | To |
|---|---|---|
| Photoresistor leg 1 | 5V | |
| Photoresistor leg 2 | Divider node | A0 |
| 10 kΩ resistor | Divider node | GND |
| 220 Ω resistor | D8 | LED anode (long leg) |
| LED cathode (short leg) | GND | |

Circuit link: <paste your Tinkercad share link here>

## How to run
1. Open the Tinkercad link above and click **Start Simulation**.
2. Click the photoresistor and move the light slider.
3. The LED turns on when it is dark and off when it is bright.
4. Open the Serial Monitor to see the live readings.

To run on real hardware, build the same circuit and upload
`night_light.ino` with the Arduino IDE.

## Decisions
- **500 ms interval:** light changes slowly, so faster reads add nothing.
- **Voltage divider:** the bare photoresistor needs a 10 kΩ resistor so
  the Arduino can read it as a voltage. Dark gives a lower reading.
- **Two thresholds (hysteresis):** 300 to turn on, 400 to turn off, so
  the LED does not flicker near the limit.
- **`millis()` timer instead of `delay()`:** the loop is never blocked.

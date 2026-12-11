# Arduino Traffic Light Controller

UR112 Introduction to Computers - Project 1 (Software + Hardware)

A small traffic light built with an Arduino Uno and three LEDs. The board runs a
fixed light sequence again and again, the same way a real traffic light works at
a road crossing.

Status: the program is written and the wiring is designed. The circuit has not been
assembled or run yet, because the board and the parts are not available.

Repository: https://github.com/mohamedtamer1433/ur112-traffic-light

## Files in this repository

| File | What it is |
|------|------------|
| `traffic_light.ino` | The Arduino program (the sketch) |
| `README.md` | This description |
| `circuit-diagram.png` | Drawing of the wiring |

Author: Mohamed Tamer Saeed Husanin - ID 26030368 - Group 15
Innovation University, Faculty of Computers and Information Technology, 10th of Ramadan

## Components

| # | Component | Quantity | Purpose |
|---|-----------|----------|---------|
| 1 | Arduino Uno R3 | 1 | Runs the program and switches the pins |
| 2 | Red LED (5 mm) | 1 | Stop signal, connected to pin 5 |
| 3 | Yellow LED (5 mm) | 1 | Warning signal, connected to pin 4 |
| 4 | Green LED (5 mm) | 1 | Go signal, connected to pin 3 |
| 5 | Resistor 220 ohm | 3 | One per LED, limits the current to about 10 mA |
| 6 | Breadboard | 1 | Holds the LEDs and the resistors |
| 7 | Jumper wires | 7 | Connect the pins, the resistors and GND |
| 8 | USB cable | 1 | Power and program upload |

## Wiring

| Arduino pin | Goes to | Then to |
|-------------|---------|---------|
| D5 | 220 ohm resistor | red LED anode, LED cathode to GND |
| D4 | 220 ohm resistor | yellow LED anode, LED cathode to GND |
| D3 | 220 ohm resistor | green LED anode, LED cathode to GND |
| GND | breadboard ground rail | all three LED cathodes |

Each LED needs its own resistor. Without it the LED draws too much current and
can burn out, and it can damage the pin.

## How it works

1. `setup()` runs once at power on. `pinMode(pin, OUTPUT)` makes pins 5, 4 and 3
   output pins, so the board can send voltage to the LEDs.
2. `loop()` runs forever. `digitalWrite(pin, HIGH)` puts 5 V on the pin and the
   LED turns on. `digitalWrite(pin, LOW)` puts 0 V and the LED turns off.
3. `delay(15000)` stops the program for 15000 milliseconds, which is 15 seconds.
   The red LED stays on for that time. The same idea gives yellow 3 seconds and
   green 7 seconds.

## Light sequence

| Phase | Pin | LED | Time | Cycle position |
|-------|-----|-----|------|----------------|
| 1 | D5 | Red | 15 s | 0 - 15 s |
| 2 | D4 | Yellow | 3 s | 15 - 18 s |
| 3 | D3 | Green | 7 s | 18 - 25 s |

One full cycle is 25 seconds, then the sequence starts again.

## How to run

1. Open `traffic_light.ino` in the Arduino IDE (version 2.x).
2. Tools > Board > Arduino Uno. Tools > Port > the port of the board.
3. Click Verify to compile, then Upload to send the program to the board.
4. The sequence starts as soon as the upload finishes.

## What could be improved

- In this version each LED is switched off before the next one is switched on,
  so all three lights are dark for a moment between phases. A real traffic light
  keeps one light on all the time: switch the next LED on before switching the
  current one off.
- `delay()` blocks the board. Using `millis()` would let the program do other
  work at the same time, for example a push button for pedestrians.

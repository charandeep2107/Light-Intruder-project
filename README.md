# Light Intruder

An Arduino-style light-change indicator prototype using an LDR input and an LED. The sketch explores detecting a change from an initial light reading rather than a networked alert.

## How it works

`iot.ino` captures an initial analog reading, compares subsequent readings with a threshold of 50 and changes the LED blink rate when the difference exceeds that threshold. The sketch uses Arduino-style C++ APIs; no networking is shown.

## Setup and use

Open `iot.ino` in an Arduino-compatible development environment. The board model and wiring are not documented: the code assigns A5 and pin 10, while comments mention A0 and pin 9. Confirm the hardware and pin mapping before using it. The initial reading is taken at startup; observe the LED as light changes.

## Limitations and next steps

Hardware behavior and setup have not been tested here. Possible next steps include documenting the circuit and board, reconciling pin comments, and testing the threshold under different lighting. Repository owner: [charandeep2107](https://github.com/charandeep2107); see the commit history for contributions.

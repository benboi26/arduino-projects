# Arduino Projects

Microcontroller labs and a final project from **Microprocessors & Microcontrollers Lab (ENGG 122.02)**. I took this in Electronics Engineering at Ateneo de Manila University (Feb–Apr 2021).

Every sketch was built and tested on an Arduino Uno: some in Tinkercad Circuits, some on the lab's Arduino trainer kit.

## 🦖 Final Project: Chrome T-Rex Game on a 16×2 LCD

![T-Rex game demo](final-project-trex-game/trex-demo.gif)

This is the offline Chrome dinosaur game rebuilt for an Arduino Uno with a 16×2 character LCD and a push button.

- Custom LCD characters (CGRAM) draw the dinosaur and the cacti
- Press the button to jump. Every cactus you clear adds to your score
- The game speeds up as you play, and an `ease` setting controls how hard it starts
- If you hit a cactus, a flashing "Game Over" screen appears. Press the button to play again

📹 [Full demo video (MP4)](final-project-trex-game/trex-demo.mp4) · 💾 [Code](final-project-trex-game/final-project-trex-game.ino)

*Built with Sofia Manuel. Our version is adapted from an existing open-source Arduino LCD dinosaur sketch. We rewired it, tuned the gameplay and commented the code for our class.*

## Labs

| Lab | Project | What it does | Concepts |
|---|---|---|---|
| 1 | [Decimal to Binary](lab1-decimal-to-binary) | Counts 0–1023 and shows each number in binary on 10 LEDs | Digital output, loops, arrays |
| 2 | [T-Bird Tail Lights](lab2-tbird-tail-lights) | Plays the classic Ford Thunderbird sequential tail-light patterns based on 3 switch inputs | Digital input, pull-ups, functions |
| 3 | [Voltage Level Meter](lab3-voltage-level-meter) | Reads an analog voltage (potentiometer, joystick or LDR) and lights more LEDs as it rises | `analogRead`, ADC scaling |
| 4 | [RGB Rainbow (PWM)](lab4-rgb-rainbow-pwm) | Maps input voltage to rainbow colors on an RGB LED | PWM `analogWrite` |
| 5 | [Car Seat Belt Alarm](lab5-seat-belt-alarm-fsm) | Mimics a car's seat belt warning as a finite state machine | FSM design, non-blocking timing with `millis()` |
| 6 | [Keypad + RGB](lab6-keypad-rgb) | Each key on a 4×4 matrix keypad sets a different RGB LED color | Keypad row/column scanning |
| 7 | [LCD Digital Watch](lab7-lcd-digital-watch) | A digital clock on a 16×2 LCD, with buttons to set hours and minutes | LiquidCrystal library, interrupts |
| 8 | [PIR + Sonar Sensors](lab8-pir-sonar-sensors) | When the touch/PIR sensor triggers, the ultrasonic sensor measures and prints distance | Sensors, speed-of-sound math |

## Circuits

| Lab 2: T-Bird Tail Lights | Lab 3: Voltage Meter | Lab 4: RGB PWM |
|---|---|---|
| ![](lab2-tbird-tail-lights/circuit.jpg) | ![](lab3-voltage-level-meter/schematic.jpg) | ![](lab4-rgb-rainbow-pwm/schematic.jpg) |

| Lab 5: Seat Belt FSM (state diagram) | Lab 6: Keypad + RGB | Lab 7: LCD Watch | Lab 8: PIR + Sonar |
|---|---|---|---|
| ![](lab5-seat-belt-alarm-fsm/state-diagram.jpg) | ![](lab6-keypad-rgb/circuit.jpg) | ![](lab7-lcd-digital-watch/circuit.jpg) | ![](lab8-pir-sonar-sensors/circuit.jpg) |

## Running a sketch

1. Open any `.ino` file in the [Arduino IDE](https://www.arduino.cc/en/software). Each sketch sits in a folder with the same name, as the IDE expects.
2. Wire the circuit shown in that folder's image.
3. Upload to an Arduino Uno and open the Serial Monitor at 9600 baud. The T-Rex game uses 38400.

## Notes

- The code is kept as I wrote it in 2021. Some labs started from examples in the course lab manual.
- The Lab 1 `.ino` file wasn't saved, so I recovered its code from my lab report.

---
John Benedict "Benny" Azarcon · [LinkedIn](https://www.linkedin.com/in/bennyazarcon)

# Rugged Off-Road Adventure Rover

Prototype firmware for:
- Arduino Uno/Nano
- HC-05 Bluetooth
- 6 DC geared motors (3 left + 3 right)
- 2 motor-driver boards configured as left/right motor groups
- HC-SR04 front + rear ultrasonic sensors
- Front/rear LEDs
- Phone control app

## Bluetooth commands
F = forward
B = backward
L = left
R = right
S = stop
H = headlights ON
h = headlights OFF
A = automatic obstacle-stop mode ON
a = automatic obstacle-stop mode OFF

## Important hardware note
A single L298N/TB6612 channel should NOT be overloaded with several motors if the motors exceed its current rating.
For a 6WD build, use a motor-driver arrangement whose continuous current rating is suitable for your exact motors, or use one properly rated channel/driver per motor/group.

## Arduino IDE
Open `RoverController.ino`. Keep all files in this same folder and upload to the Arduino.

Before connecting the battery, verify:
1. Motor polarity.
2. Common GND between Arduino, driver(s), and HC-05.
3. HC-05 TX -> Arduino software-RX and HC-05 RX -> Arduino software-TX.
4. Use a safe, regulated supply for the Arduino/logic.
5. Test with the wheels lifted off the ground first.

This firmware is intentionally a prototype: it does not implement autonomous navigation, GPS, mapping, or any harmful payload.

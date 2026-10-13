# Prototype Pinout

## HC-05
HC-05 TX -> Arduino D10
HC-05 RX -> Arduino D11 (use appropriate level shifting for the HC-05 RX input)
HC-05 GND -> Arduino GND
HC-05 VCC -> suitable regulated supply for your module

## Front HC-SR04
TRIG -> D6
ECHO -> D7
VCC -> 5V
GND -> GND

## Rear HC-SR04
TRIG -> D8
ECHO -> D9
VCC -> 5V
GND -> GND

## LEDs
Headlight control -> D12
Rear-light control -> D13

## Motor driver
The code exposes one grouped LEFT side and one grouped RIGHT side.
Use a driver arrangement rated for the combined motor current.
Do not simply connect three motors to one driver output unless the driver and wiring are specifically rated for that load.

LEFT:
IN1 -> D2
IN2 -> D3
PWM -> D5

RIGHT:
IN1 -> D4
IN2 -> A0
PWM -> A1

IMPORTANT:
Motor power should come from the motor supply through the driver, not from the Arduino 5V pin.
All logic grounds must be common.

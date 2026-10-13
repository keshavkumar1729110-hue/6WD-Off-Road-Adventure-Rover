#ifndef CONFIG_H
#define CONFIG_H

// ---------------- Bluetooth ----------------
const byte BT_RX_PIN = 10;   // Arduino receives from HC-05 TX
const byte BT_TX_PIN = 11;   // Arduino sends to HC-05 RX
const long BT_BAUD = 9600;

// ---------------- Ultrasonic ----------------
const byte FRONT_TRIG_PIN = 6;
const byte FRONT_ECHO_PIN = 7;

const byte REAR_TRIG_PIN = 8;
const byte REAR_ECHO_PIN = 9;

const int FRONT_STOP_CM = 25;
const int REAR_STOP_CM  = 25;

// ---------------- Lights ----------------
const byte HEADLIGHT_PIN = 12;
const byte REARLIGHT_PIN = 13;

// ---------------- Motor pins ----------------
// Prototype assumes TWO grouped motor sides.
// Replace these pins to match your exact driver wiring.
//
// LEFT side
const byte LEFT_IN1  = 2;
const byte LEFT_IN2  = 3;
const byte LEFT_PWM  = 5;

// RIGHT side
const byte RIGHT_IN1 = 4;
const byte RIGHT_IN2 = A0;
const byte RIGHT_PWM = A1;

const byte MOTOR_SPEED = 180;   // 0-255

#endif

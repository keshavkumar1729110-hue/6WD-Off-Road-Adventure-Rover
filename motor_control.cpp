#include <Arduino.h>
#include "config.h"
#include "motor_control.h"

static void setSide(byte in1, byte in2, byte pwm, int speedValue) {
  speedValue = constrain(speedValue, -255, 255);

  if (speedValue > 0) {
    digitalWrite(in1, HIGH);
    digitalWrite(in2, LOW);
    analogWrite(pwm, speedValue);
  } else if (speedValue < 0) {
    digitalWrite(in1, LOW);
    digitalWrite(in2, HIGH);
    analogWrite(pwm, -speedValue);
  } else {
    digitalWrite(in1, LOW);
    digitalWrite(in2, LOW);
    analogWrite(pwm, 0);
  }
}

void motorsBegin() {
  pinMode(LEFT_IN1, OUTPUT);
  pinMode(LEFT_IN2, OUTPUT);
  pinMode(LEFT_PWM, OUTPUT);

  pinMode(RIGHT_IN1, OUTPUT);
  pinMode(RIGHT_IN2, OUTPUT);
  pinMode(RIGHT_PWM, OUTPUT);

  motorsStop();
}

void motorsForward() {
  setSide(LEFT_IN1, LEFT_IN2, LEFT_PWM, MOTOR_SPEED);
  setSide(RIGHT_IN1, RIGHT_IN2, RIGHT_PWM, MOTOR_SPEED);
}

void motorsBackward() {
  setSide(LEFT_IN1, LEFT_IN2, LEFT_PWM, -MOTOR_SPEED);
  setSide(RIGHT_IN1, RIGHT_IN2, RIGHT_PWM, -MOTOR_SPEED);
}

void motorsLeft() {
  setSide(LEFT_IN1, LEFT_IN2, LEFT_PWM, -MOTOR_SPEED);
  setSide(RIGHT_IN1, RIGHT_IN2, RIGHT_PWM, MOTOR_SPEED);
}

void motorsRight() {
  setSide(LEFT_IN1, LEFT_IN2, LEFT_PWM, MOTOR_SPEED);
  setSide(RIGHT_IN1, RIGHT_IN2, RIGHT_PWM, -MOTOR_SPEED);
}

void motorsStop() {
  setSide(LEFT_IN1, LEFT_IN2, LEFT_PWM, 0);
  setSide(RIGHT_IN1, RIGHT_IN2, RIGHT_PWM, 0);
}

void headlightsOn() {
  digitalWrite(HEADLIGHT_PIN, HIGH);
  digitalWrite(REARLIGHT_PIN, HIGH);
}

void headlightsOff() {
  digitalWrite(HEADLIGHT_PIN, LOW);
  digitalWrite(REARLIGHT_PIN, LOW);
}

void lightsOff() {
  headlightsOff();
}

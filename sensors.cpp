#include <Arduino.h>
#include "config.h"
#include "sensors.h"

void sensorsBegin() {
  pinMode(FRONT_TRIG_PIN, OUTPUT);
  pinMode(FRONT_ECHO_PIN, INPUT);

  pinMode(REAR_TRIG_PIN, OUTPUT);
  pinMode(REAR_ECHO_PIN, INPUT);

  digitalWrite(FRONT_TRIG_PIN, LOW);
  digitalWrite(REAR_TRIG_PIN, LOW);
}

long readDistanceCm(byte trigPin, byte echoPin) {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  unsigned long duration = pulseIn(echoPin, HIGH, 25000UL);

  if (duration == 0) return -1;

  return (long)(duration / 58UL);
}

long readFrontDistanceCm() {
  return readDistanceCm(FRONT_TRIG_PIN, FRONT_ECHO_PIN);
}

long readRearDistanceCm() {
  return readDistanceCm(REAR_TRIG_PIN, REAR_ECHO_PIN);
}

bool frontClear() {
  long d = readFrontDistanceCm();
  return (d < 0 || d >= FRONT_STOP_CM);
}

bool rearClear() {
  long d = readRearDistanceCm();
  return (d < 0 || d >= REAR_STOP_CM);
}

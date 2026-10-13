#ifndef SENSORS_H
#define SENSORS_H

void sensorsBegin();
long readDistanceCm(byte trigPin, byte echoPin);
long readFrontDistanceCm();
long readRearDistanceCm();
bool frontClear();
bool rearClear();

#endif

#ifndef ULTRASONIC_SENSOR_H
#define ULTRASONIC_SENSOR_H

void distanceBegin();
void distanceUpdate();

#pragma once
extern volatile float distanceCm;

#endif
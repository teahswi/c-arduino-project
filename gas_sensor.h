#ifndef GAS_SENSOR_H
#define GAS_SENSOR_H

#include <Arduino.h>
#include <stdbool.h>
#include <stdio.h>

#define GAS_SENSOR A0
#define LED_PIN 8
#define BUZZER_PIN 9
#define GAS_THRESHOLD 105

#ifdef __cplusplus
extern "C" {
#endif

void initializeSystem(void);
int readGasSensor(void);
bool detectGas(int value);
void controlLED(bool gasDetected);
void controlBuzzer(bool gasDetected);
void displayStatus(int value, bool gasDetected, char *outputBuffer);

#ifdef __cplusplus
}
#endif

#endif
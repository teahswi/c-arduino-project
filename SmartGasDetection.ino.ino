#include "gas_sensor.h"

void setup()
{
    Serial.begin(9600);

    initializeSystem();

    Serial.println("SMART GAS LEAKAGE DETECTION SYSTEM");
    Serial.println("System Initialised!");
    Serial.println("--------------------------");
}

void loop()
{
    char statusMessage[150];

    int gasValue = readGasSensor();
    bool gasDetected = detectGas(gasValue);

    controlLED(gasDetected);
    controlBuzzer(gasDetected);
    displayStatus(gasValue, gasDetected, statusMessage);

    Serial.println(statusMessage);

    delay(500);
}
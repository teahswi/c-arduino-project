#include "gas_sensor.h"

void initializeSystem(void)
{
    pinMode(LED_PIN, OUTPUT);
    pinMode(BUZZER_PIN, OUTPUT);

    digitalWrite(LED_PIN, LOW);
    digitalWrite(BUZZER_PIN, LOW);
}

int readGasSensor(void)
{
    long total = 0;

    for (int i = 0; i < 10; i++)
    {
        total += analogRead(GAS_SENSOR);
        delay(50);
    }

    return (int)(total / 10);
}

bool detectGas(int value)
{
    if (value > GAS_THRESHOLD)
    {
        return true;
    }
    else
    {
        return false;
    }
}

void controlLED(bool gasDetected)
{
    if (gasDetected)
    {
        digitalWrite(LED_PIN, HIGH);
    }
    else
    {
        digitalWrite(LED_PIN, LOW);
    }
}

void controlBuzzer(bool gasDetected)
{
    if (gasDetected)
    {
        digitalWrite(BUZZER_PIN, HIGH);
    }
    else
    {
        digitalWrite(BUZZER_PIN, LOW);
    }
}

void displayStatus(int value, bool gasDetected, char *outputBuffer)
{
    if (gasDetected)
    {
        sprintf(outputBuffer,
                "MQ-2 Reading: %d\nWARNING: THRESHOLD EXCEEDED!\nLED: ON\nBUZZER: ON\n--------------------------",
                value);
    }
    else
    {
        sprintf(outputBuffer,
                "MQ-2 Reading: %d\nSTATUS: NORMAL\nLED: OFF\nBUZZER: OFF\n--------------------------",
                value);
    }
}
#include <StopwatchLib.h>

Stopwatch stopwatch;

void setup()
{
    Serial.begin(115200);
    stopwatch.SetTune(0); // Keep the raw micros() interval for this example.
}

void loop()
{
    stopwatch.Reset();
    delay(20); // Replace with the code to measure.
    stopwatch.Update();
    Serial.print(stopwatch.GetElapsed());
    Serial.print(" us, ");
    Serial.print(stopwatch.GetFrequency());
    Serial.println(" Hz");
    delay(500);
}

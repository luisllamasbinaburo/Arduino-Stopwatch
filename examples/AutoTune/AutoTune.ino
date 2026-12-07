// Open Serial Monitor at 115200 baud. No external hardware is required.
#include <StopwatchLib.h>

Stopwatch stopwatch;

void setup()
{
    Serial.begin(115200);
    stopwatch.AutoTune(); // Estimate micros() overhead on this board.
}

void loop()
{
    stopwatch.Measure([]() { delayMicroseconds(500); });
    Serial.print(stopwatch.GetElapsed());
    Serial.print(" us, ");
    Serial.print(stopwatch.GetFrequency());
    Serial.println(" Hz");
    delay(500);
}

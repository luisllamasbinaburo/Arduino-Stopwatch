#include <StopwatchLib.h>
#include <cstdint>
#include <climits>
#include <cmath>
#include <iostream>
#include <cstdlib>
static unsigned long clockValue = 0;
static unsigned long tick = 0;
unsigned long micros() { unsigned long result=clockValue; clockValue+=tick; return result; }
void check(bool value, const char* message) {
    if (!value) { std::cerr << message << '\n'; std::exit(1); }
}
void task() { clockValue += 108; }
int main() {
    Stopwatch timer;
    check(timer.GetElapsed() == 0 && timer.GetFrequency() == 0, "Initial reading is zero");
    timer.Reset(); clockValue+=1008; timer.Update();
    check(timer.GetElapsed() == 1000 && timer.GetFrequency() == 1000, "Default tuning and units");
    timer.Reset(); clockValue+=2; timer.Update();
    check(timer.GetElapsed()==0 && timer.GetFrequency()==0, "Tuning must saturate at zero");
    timer.SetTune(0); clockValue=ULONG_MAX-10; timer.Reset(); clockValue=9; timer.Update();
    check(timer.GetElapsed()==20, "Unsigned timer rollover");
    timer.SetTune(8); timer.Measure(task);
    check(timer.GetElapsed()==100, "Callback measurement");
    clockValue=0; tick=4; timer.AutoTune(); tick=0;
    timer.Reset(); clockValue+=108; timer.Update();
    check(timer.GetElapsed()==100, "AutoTune estimates two clock ticks");
    std::cout << "All stopwatch regressions passed\n";
}

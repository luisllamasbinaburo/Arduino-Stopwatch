#include <StopwatchLib.h>
#include <fstream>
#include <iostream>
static unsigned long clockValue=0;
unsigned long micros() { return clockValue; }
int main(int argc, char** argv) {
    if (argc!=2) { std::cerr << "Usage: stopwatch_visual output.svg\n"; return 1; }
    Stopwatch timer; clockValue=100; timer.Reset();clockValue=1108;timer.Update();
    std::ofstream out(argv[1]); if (!out) return 1;
    out << "<svg xmlns='http://www.w3.org/2000/svg' viewBox='0 0 960 360' role='img' aria-labelledby='title desc'>"
        "<title id='title'>Stopwatch measurement timeline</title><desc id='desc'>Reset at 100 microseconds and Update at 1108 give 1008 raw microseconds. The default 8 microsecond correction gives 1000 microseconds and 1000 Hz.</desc>"
        "<rect width='960' height='360' rx='20' fill='#102137'/><g font-family='Arial,sans-serif' fill='#eef5ff'>"
        "<text x='40' y='48' font-size='27' font-weight='bold'>Stopwatch · measure elapsed code time</text>"
        "<text x='40' y='79' font-size='16'>Deterministic clock · actual library output · default 8 µs correction</text>"
        "<path d='M80 166 H880' stroke='#8495ad' stroke-width='3'/><path d='M870 158 L884 166 L870 174' fill='none' stroke='#8495ad' stroke-width='3'/>"
        "<rect x='160' y='138' width='600' height='56' rx='8' fill='#1d5e66'/><text x='365' y='172' font-size='19'>Code under measurement</text>"
        "<path d='M160 120 V220 M760 120 V220' stroke='#58d4c3' stroke-width='3'/><text x='110' y='247' font-size='17'>Reset()</text><text x='708' y='247' font-size='17'>Update()</text>"
        "<text x='95' y='272' font-size='15'>micros() = 100</text><text x='685' y='272' font-size='15'>micros() = 1108</text>"
        "<text x='40' y='325' font-size='20' fill='#ffbd69'>1008 − 8 = " << timer.GetElapsed() << " µs · frequency = " << timer.GetFrequency() << " Hz</text></g></svg>";
}

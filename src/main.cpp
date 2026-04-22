#include <iostream>
#include <iomanip>
#include <cstdint>

#include "chip8.h"

int main()
{
    chip8 cpu;

    cpu.load_rom("C:\\Users\\codak\\source\\repos\\chip8\\roms\\logo.ch8");

    return 0;
}
#include <iostream>
#include <iomanip>

#include "chip8.h"

int main()
{
    chip8 cpu;

    cpu.load_rom("../roms/logo.ch8");

    for (int i = 0; i < sizeof(cpu.memory); i++)
    {
        uint32_t value = cpu.memory[i];
        std::cout << std::hex << std::uppercase
      << std::setw(2) << std::setfill('0')
      << value << std::endl;
    }
    return 0;
}
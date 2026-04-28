#include <iostream>
#include <iomanip>
#include <cstdint>

#include "chip8.h"

void print_hex(const uint8_t* buf, const size_t size)
{
    for (size_t i = 0; i < size; i++)
    {
        std::cout
            << "0x"
            << std::hex << std::uppercase
            << std::setw(2) << std::setfill('0')
            << static_cast<uint32_t>((buf)[i])
            << " ";

        if (i % 16 == 15)
            std::cout << "\n";
    }
}

int main()
{
    chip8 cpu;

    cpu.load_rom("../roms/logo.ch8");
    for (int i = 0; i < 16; i++)
        cpu.cycle();
    //print_hex((cpu.memory + 0x200), 4096);

    return 0;
}
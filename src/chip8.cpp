#include <fstream>
#include <iostream>
#include <vector>
#include <iomanip>

#include "chip8.h"

chip8::chip8()
{
    pc     = 0x200;  // Program counter starts at 0x200
    opcode = 0;      // Reset current opcode
    ip     = 0;      // Reset index register
    sp     = 0;      // Reset stack pointer

}

void chip8::load_rom(const std::string& rom)
{
    std::ifstream rom_file(rom, std::ios::binary | std::ios::ate);
    if (!rom_file.is_open())
        return;

    std::streamsize size = rom_file.tellg();
    rom_file.seekg(0, std::ios::beg);

    if (0x200 + size > 4096)
    {
        std::cerr << "ROM too large!\n";
        return;
    }

    std::vector<uint8_t> buffer(size);

    if (!rom_file.read((char*)(buffer.data()), size))
    {
        std::cerr << "Failed to read ROM\n";
        return;
    }

    for (size_t i = 0; i < buffer.size(); i++)
    {
        std::cout
            << "0x"
            << std::hex << std::uppercase
            << std::setw(2) << std::setfill('0')
            << (int)buffer[i]
            << " ";

        if (i % 16 == 15)
            std::cout << "\n";
    }
}



#include <fstream>
#include <iostream>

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
    std::string txt;
    std::ifstream rom_file(rom, std::ios::binary | std::ios::ate);
    if (!rom_file.is_open())
        return;

    std::streamsize size = rom_file.tellg();
    rom_file.seekg(0, std::ios::beg);

    std::vector<char> buffer(size);
    if (!rom_file.read(buffer.data(), size))
    {
        std::cerr << "Failed to read ROM\n";
        return;
    }

    // Load into memory starting at 0x200
    for (size_t i = 0; i < buffer.size(); i++)
    {
        memory[0x200 + i] = static_cast<uint32_t>(buffer[i]);
    }

}


#include <fstream>
#include <iostream>
#include <vector>
#include <iomanip>

#include "chip8.h"

chip8::chip8()
{
    pc     = 0x200;  // Program counter starts at 0x200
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

    if (!rom_file.read(reinterpret_cast<char*>(memory + 0x200), size))
    {
        std::cerr << "Failed to read ROM\n";
        return;
    }
}

bool chip8::cycle()
{
    uint16_t instruction = memory[pc] << 8 | memory[pc + 1];
    uint16_t opcode = (instruction & 0xF000);

    switch (opcode)
    {
        case 0x0000:
            switch (instruction & 0x000F)
            {
            case 0x0000: //clear display
                    break;
            case 0x000E:
                    pc = stack[--sp];
                    break;
            default:
                    return false;
            }

        default:
            return false;
    }

    std::cout << std::setfill('0') << std::setw(4) << std::hex << instruction << "\n";
    pc+=2;

    return true;
}




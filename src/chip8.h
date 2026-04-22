//
// Created by Sam Cassidy on 4/21/26.
//
#pragma once
#include <cstdint>
#include <string>

class chip8
{
public:
    uint16_t ip;
    uint16_t pc;
    uint16_t opcode;

    uint16_t stack[16];
    uint16_t sp;

    uint8_t memory[4096];
    uint8_t v[16]; //registers V0-VE

    chip8();

    void load_rom(const std::string& rom);
};




#ifndef _CPU_H
#define _CPU_H

#include <iostream>
#include <array>
#include <vector>
#include <iomanip>
#include <cstdint>

inline constexpr uint32_t INSTRUCTIONS_END = 0x2000; // instructions are from 0 to 8kb
inline constexpr uint32_t STACK_LIMIT = 0x2004;

class CPU {
private:
    std::array<uint32_t, 32> m_registers;
    std::vector<uint8_t> m_memory;
    std::uint32_t m_pc;

public:
    // Only declarations here
    CPU(const int& mem_size);
    void load_program(const std::vector<uint32_t>& instructions);
    void debug_print_instructions(const uint32_t& num_instructions);
};


#endif
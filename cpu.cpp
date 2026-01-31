#include "cpu.hpp"

CPU::CPU (const int& mem_size)
{
  m_memory.resize(mem_size);
  m_pc = 0;
}

void CPU::load_program(const std::vector<uint32_t>& instructions)
{
  // writing instructions into memory
  uint32_t current_addr = m_pc;

  for (int i = 0; i < instructions.size() ; i++)
  {
    if (current_addr + 3 >= m_memory.size()) break;

    m_memory[current_addr] = (instructions[i] & 0xFF);
    m_memory[current_addr+1] = ((instructions[i] >> 8) & 0xFF);
    m_memory[current_addr+2] = ((instructions[i] >> 16) & 0xFF);
    m_memory[current_addr+3] = ((instructions[i] >> 24) & 0xFF);

    current_addr += 4;
  }
}

void CPU::debug_print_instructions(const uint32_t& num_instructions)
{
  for (uint32_t i = 0; i < (num_instructions * 4); i += 4)
  {
      // Reconstruct for display
      uint32_t instr = (m_memory[i+3] << 24) | (m_memory[i+2] << 16) | (m_memory[i+1] << 8)  | m_memory[i];

      std::cout << "Addr 0x" << std::hex << std::setfill('0') << std::setw(8) << i << ": 0x" << std::setw(8) << instr << "\n";
  }
}

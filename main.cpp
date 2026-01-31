#include "main.hpp"

int main()
{
  std::ifstream inputInstructions("instructions.txt");

  if (!inputInstructions.is_open()) 
  {
    std::cerr << "Error: Unable to open the file instructions.txt" << std::endl;
    return 1;
  }

  std::string line;
  std::vector<uint32_t> instructions;
  instructions.reserve(4); // this use case
  
  while (std::getline(inputInstructions, line))
  {
    instructions.emplace_back((uint32_t)std::stoul(line, nullptr, 16));
  }

  CPU cpu(64*1024); // 64kb

  cpu.load_program(instructions);
  cpu.debug_print_instructions(4);


  std::cin.get();
  inputInstructions.close();
  return 0;
}
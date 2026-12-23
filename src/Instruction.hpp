#ifndef INSTRUCTION_HPP
#define INSTRUCTION_HPP

#include "Types.hpp"

struct Instruction {
    Operation operation;
    Operand dest;
    Operand source;
    U8 lengthBytes;
    U8 cyclesCondMet;
    U8 cyclesCondNotMet;
};

#endif
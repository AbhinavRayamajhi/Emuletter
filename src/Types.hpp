#ifndef TYPES_HPP
#define TYPES_HPP

#include <cstdint>

using U8  = std::uint8_t;
using U16 = std::uint16_t;

// Registers and register pairs
enum class Register {
    A, B, C, D, E, F, H, L
};

enum class RegisterPair {
    AF, BC, DE, HL
};

// General operations that the CPU can execute
enum class Operation {
    ADD
};

// Possible operands for the instructions
enum class Operand {
    Register,
    RegisterPair,
};

#endif
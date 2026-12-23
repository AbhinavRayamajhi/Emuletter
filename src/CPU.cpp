#include "CPU.hpp"

U16  CPU::get_AF() {
    return static_cast<U16>(regA) << 8 | (regF & 0xF0);
}

void CPU::set_AF(U16 val) {
    regA = static_cast<U8>(val >> 8);
    regF = static_cast<U8>(val & 0xF0);
}

U16  CPU::get_BC() {
    return static_cast<U16>(regB) << 8 | regC ;
}

void CPU::set_BC(U16 val) {
    regB = static_cast<U8>(val >> 8);
    regC = static_cast<U8>(val);
}

U16  CPU::get_DE() {
    return static_cast<U16>(regD) << 8 | regE ;
}

void CPU::set_DE(U16 val) {
    regD = static_cast<U8>(val >> 8);
    regE = static_cast<U8>(val);
}

U16  CPU::get_HL() {
    return static_cast<U16>(regH) << 8 | regL ;
}

void CPU::set_HL(U16 val) {
    regH = static_cast<U8>(val >> 8);
    regL = static_cast<U8>(val);
}
#ifndef CPU_HPP
#define CPU_HPP

#include "Types.hpp"

class CPU {

public:
    // COMBINED REGISTER GETTERS/SETTERS
    U16  get_AF();
    void set_AF(U16 val);

    U16  get_BC();
    void set_BC(U16 val);

    U16  get_DE();
    void set_DE(U16 val);

    U16  get_HL();
    void set_HL(U16 val);

private:
    // REGISTERS
    U8 regA;
    U8 regB;
    U8 regC;
    U8 regD;
    U8 regE;
    U8 regF;
    U8 regH;
    U8 regL;
};


#endif
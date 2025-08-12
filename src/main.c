#include <stdio.h>
#include <stdint.h>

int main()
{
    uint64_t cycle_start;
    uint64_t cycle_end;
    uint64_t insn_start;
    uint64_t insn_end;

    __asm__ volatile ("rdcycle %0" : "=r"(cycle_start));
    __asm__ volatile ("rdinstret %0" : "=r" (insn_start));

    

    __asm__ volatile ("rdcycle %0" : "=r"(cycle_end));
    __asm__ volatile ("rdinstret %0" : "=r" (insn_end));
    
}

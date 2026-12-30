/******
* cpu.h 
*/

#include <stdint.h>

struct chip_8
{
    uint8_t gameMemory[0xFFF];
    uint8_t registers[16];
    uint16_t addressI;
    uint16_t programCounter;
    uint8_t keyState[16];
    uint8_t delayTimer;
    uint8_t soundTimer;
    uint8_t screenData[64][32];
    uint16_t stack[100];
};

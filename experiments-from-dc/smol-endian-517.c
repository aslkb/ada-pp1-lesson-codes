#include <stdio.h>
int main() {
    unsigned int num = 66053;

    unsigned short* p = (unsigned short*)&num;
    printf("*p = %u\n", *p); // answer is... 517 :O

    // why 517?
    // 66053 is 0x00010205 in HEX 
    // but because of small endian (which stores the least significant byte (LSB) at the lowest memory address)
    // and pointer reads ONLY 2 BYTES (not all 4) from unsigned short
    // the HEX value shortens to 0x0205 which equals to 517

    
    // NOTE: IT'S DEPENDABLE ON YOUR MACHINE, AS SOME OF EM DO BIGEND
    // and answer would be then 0x0001 (1)

    return 0;
} 
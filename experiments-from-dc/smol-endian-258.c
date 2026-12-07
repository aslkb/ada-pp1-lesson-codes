int main() 
{
    unsigned char arr[] = {2, 1};
    unsigned short *p = (unsigned short*)arr;
    printf("*p = %u\n", *p);

    // what is even going here?
    // in array we have 2 and 1, which in memory stored as:
    // 2 - 0x02 (1 byte)
    // 1 - 0x01 (1 byte)

    // on line 4 we do pointer-cast
    // and because of that *p is treated as pointer to 2 BYTE INT
    // aaand again the magic of smol endian turns *p val to:
    // [0x02, 0x01] -> 0x0102 (258)

    // NOTE: IT'S DEPENDABLE ON YOUR MACHINE, AS SOME OF EM DO BIGEND
    // and answer would be then 0x0201 (513)

    return 0;
} 
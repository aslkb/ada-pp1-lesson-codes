#include <stdio.h>

// pointers!

int main(){
    int num = 9;
    int *box = &num; // <- here *box is pointer
    // well, but what is a pointer?

    // pointer - a variable that stores memory location
    // of variable that assigned to a pointer

    // let's see how pointer behaves:

    printf("var: %d | pointer: %d", num, box);
    // and we're getting some weird value at "pointer: ..."
    // actually that weird value is some part of a memory adress (4 byte)

    // size of a pointer is 8 bytes

    printf("\nvar: %d | pointer: %d", num, *box);
    // now it works as expected
    // how? as we said that pointer holds a memory value
    // * here serves as a instruction to go to that memory location
    // and obtain whats stored there

    // we can also print memory locations using %p
    printf("\nvar location: %p | pointer loaction: %p", &num, &box);
    // as you can see variable and variable of pointer is stored in diff. parts of memory
    
    printf("\nvar location: %p | pointer loaction: %p", &num, &*box); // <- but here they are equal
    return 0;
}
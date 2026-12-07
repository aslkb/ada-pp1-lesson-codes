// unions!
// unions are simillar to structs structure-vise
// but it differs how it allocates memory for it's values (we will refer as members)

#include <stdio.h>

// example:
union Data {
    int i;          // 4 bytes
    float f;        // 4 bytes
    char str[8];    // 8 bytes (largest)
};                  // Total size: 8 bytes 
// (becuase it refers to size of largest memeber, i.e char str[8])

struct Student {
    int id;         // 4 bytes
    float gpa;      // 4 bytes
    char grade;     // 1 byte (+ 3 bytes padding)
};                  // Total size: ~12 bytes (sum of all members + padding)

// basically in unions only one member can store a reliable value at a time. 
// writing to a new member overwrites the data of the previous member.

int main(){
    union Data d;
    
    d.i = 42;
    printf("d.i: %d\n", d.i); // will print d.i - 42

    d.f = 3.14;
    printf("d.f: %.2f\n", d.f); // will print d.f -> 3.14
    printf("d.i: %d\n", d.i);   // garbage value, as it's initial val is overwritten by d.f
    
    return 0;
}

// basically unions used to save memory 
// by letting one spot hold different types of data at different times, 
// and to look at the same data in different ways (raw bytes)
// enums!
// basically enum helps us to assign names for integers

#include <stdio.h>

enum day {MON, TUE, WED, THU, FRI, SAT, SUN};

enum month {JAN = 1, FEB, MAR, APR, MAY, JUN, 
            JUL, AUG, SEP, OCT, NOV, DEC};
// JAN = 1, why? Try to take a guess

typedef enum { FALL = 100, SPRING = 200, SUMMER = 300 } Term;
// typedef is a keyword used to give an existing data type a new, custom name
// here we change enum to Term




Term academic_term(int month) {
    if (month >= 2 && month <= 5) return SPRING;
    else if (month >= 6 && month <= 7) return SUMMER;
    else if (month >= 9 && month <= 12) return FALL;
    else return 0;
}

enum light {RED, YELLOW, GREEN};
void advice(enum light c) {
    switch (c) {
    case RED:
        printf("stop\n");
        break;
    case YELLOW:
        printf("wait\n");
        break;
    case GREEN:
        printf("go\n");
        break;
    }
}
// function which takes int and returns us enum value

// btw u cannot make a new enum where u still use the same name
// i.e here u cannot have a another enum which contains values from enum day, month, Term, and light
// e.g: enum planets {..., SUN} is WRONG

int main(){
    printf("%d\n", MON);
    // printf would give us 0
    // so yeah basically its like arrays but opposite
    // now we're getting their index, not whats stored in that index

    printf("%d %d %d\n", JAN, MAY, DEC);
    // also we can define starting point of our enums
    // so now it would start from 1 as we defined JAN to 1

    // use cases:
    // 1. with functions: 
    int mon;
    scanf("%d", &mon);
    printf("%d\n", academic_term(mon));

    // 2. with switch:
    advice(GREEN);
}

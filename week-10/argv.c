#include <stdio.h>
#include <stdlib.h>

// now we will write data for our object
// using CLI, not scanf

struct book {
    char name[20];
    float price;
    int year;
};

int main(int argc, char *argv[]) {
    // here main takes two arguments from us
    // argc - argument count
    // argv - argument vector (basically array from values we enter)
    struct book lol;
    snprintf(lol.name, sizeof(lol.name), "%s", argv[1]); // we start from 1 as argv[0] is app name
    lol.price = atof(argv[2]); // atof - converts string to float
    lol.year = atoi(argv[3]); // atoi - converts string to int
    printf("Name: %s, Price: %.2f, Year: %d\n", lol.name, lol.price, lol.year);
    return 0;
}

// when running app be sure to write all values, e.g:
// ./[app name] [book name] [price] [year]
// ./app Alchemist 12.5 1988
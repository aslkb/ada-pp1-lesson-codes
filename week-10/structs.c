#include <stdio.h>
#include <string.h>

// structs!
// as C isn't OOP language, there are no exact classes
// but structs group related data together similarly.

struct book {
    char name[20];
    float price;
    int year;
};

int main(){
    struct book coolbook; // <- creating new object coolbook

    // assigning values to each fields of our struct:
    coolbook.price = 30.0;
    coolbook.year = -700;
    strcpy(coolbook.name,"Odyssey"); // <- pretty self-explanatory based on other assigned values

    printf("%s (%d): %.2f", coolbook.name, coolbook.year, coolbook.price);

    return 0;
}

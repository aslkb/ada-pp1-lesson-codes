#include <stdio.h>

// now let's manipulate with pointers

// swap and sort two nums to increasing order
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void sort_two(int *a, int *b) {
    if (*a > *b) {
        swap(a, b);
    }
}


int main(void) {
    int n1 = 7, n2 = 1;
    int *n1p = &n1;
    int *n2p = &n2;

    printf("pointers: %d %d\n", *n1p, *n2p);
    printf("variables: %d %d\n", n1, n2);
    // so far so good
    
    // now let's change pointer values and see what we got
    *n1p = 10900;
    *n2p = 14;

    printf("pointers: %d %d\n", *n1p, *n2p);
    printf("variables: %d %d\n", n1, n2);
    // our variables also changed values!

    n1p = 10900;
    printf("n1p is: %d", n1p);
    // writing like this is WRONG! as here we don't assign a value
    // but trying to change pointer's memory adress location
    // so don't forget to write * before pointers name!
    
    int x = 9, y = 4;
    sort_two(&x, &y);
    printf("%d %d\n", x, y); 

    return 0;
}
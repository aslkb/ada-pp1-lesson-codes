// malloc!
// bunnanda bas cixardim izahi olacaq :D

// basically malloc just grabs a chunk of RAM on the heap at runtime and hands back its starting address
#include <stdio.h>
#include <stdlib.h>

char *reversed(char *s) {
    // here we measure string length and reserve (len + 1) bytes on the heap
    // heap memory stays alive after the function ends, unlike normal local arrays
    int len = 0;
    while (s[len] != '\0') len++;

    char *res = malloc((len + 1) * sizeof(char));
    if (res == NULL) return NULL;

    // copy characters backwards into the heap block, seal with '\0', and return its address
    for (int i = 0; i < len; i++) res[i] = s[len - 1 - i];
    res[len] = '\0';

    return res;
}

int main(){
    // reserve heap space for 5 ints (20 bytes) and read user input into those addresses
    int *p = malloc(5 * sizeof(int));
    for (int i = 0; i<5; i++) scanf("%d", &p[i]);

    // loop through the 5 slots to print, then call reversed() and print the returned heap string
    for (int i = 0; i<5; i++) printf("%d", &p[i]);
    printf(reversed("assa"));
}
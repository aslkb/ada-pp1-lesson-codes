// now we will work with external files
// for test we have scores.txt

#include <stdio.h>

int main() {
    FILE *fp = fopen("scores.txt", "r"); // here "r" stands for READ

    // checks whenever file is empty
    if (fp == NULL) {
        printf("could not open scores.txt\n");
        return 1;
    }

    int score;
    int total = 0;
    int high = 0;

    // this loop checks for amount of scores and scores >= 75
    // fscanf here is basically "file scanf"
    while (fscanf(fp, "%d", &score) == 1) {
        total++;
        if (score >= 75) {
            high++;
        }
    }

    // closing the file indicating that we ended to work with file
    // fclose - file close
    fclose(fp);

    printf("%d of %d are 75 or more\n", high, total);
    return 0;
}
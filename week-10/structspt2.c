#include <stdio.h>

// "nested" structs

typedef struct
{
    int day, month, year;
} Date;
// whole point writing typedef instead of struct is...
// just to omit struct when defining object in main() :D

typedef struct
{
    char name[20];
    int id;
    double gpa;
    Date; // <- now our Student struct has a field of type Date, which stores day, month, and year
} Student;

int print_student(Student n){
    printf("%s\t%d %.2f\n", n.name, n.id, n.gpa);
    return 1;
}

int find_student_by_id(Student x[], int size, int id) {
    for (int i = 0; i < size; i++) {
        if (x[i].id == id) {
            print_student(x[i]);
            return i;
        }
    }
    return -1; // not found
}

void raise_gpa(Student *s){ // <- *s here is pointer
  s->gpa += 0.3; // yep, we use -> instead of . (not s.gpa)
}

int main(){
    Student one = {"Kimse Kimseli", 7, 2.0, {19, 11, 2026}}; // as you can see {19, 11, 2026} is our Date
    // which is inside the Student struct as an attribute
    printf("name: %s\nid: %d\nGPA: %.2lf\n%d/%4d\n", one.name, one.id, one.gpa, one.month, one.year);

    one.gpa = 3.7; // <- we can change some attributes after without any problem
    printf("new gpa: %.2f\n", one.gpa);

    // what if i have many objects? 
    Student friends[3] =
    {
        {"Davud", 352, 3.5, {25,1,2000}},
        {"Kamal", 757, 2.7, {18,5,2000}},
        {"Ughur", 193, 2.9, {28,2,2000}},
    };
    // you simply do array of objects!
    
    printf("%d\n", friends[2].id); // as in basic arrays we also count from 0 till n-1

    // some functions
    find_student_by_id(friends, 3, 352);
    raise_gpa(&friends[1]); // <- ig thats obvious why we write &
    // if not, revise week-9/pointer.c
}


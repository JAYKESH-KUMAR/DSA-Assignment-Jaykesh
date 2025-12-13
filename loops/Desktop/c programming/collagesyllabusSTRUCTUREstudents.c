#include <stdio.h>

// Structure declaration
struct Student {
    int rollNo;
    char name[50];
    float marks;
};

int main() {
    // Structure variable declaration
    struct Student s1;
    
    // Assigning values
    s1.rollNo = 101;
    s1.marks = 89.5;
    strcpy(s1.name, "John Doe");

    // Printing structure values
    printf("Roll No: %d\n", s1.rollNo);
    printf("Name: %s\n", s1.name);
    printf("Marks: %.2f\n", s1.marks);
    
    return 0;
}

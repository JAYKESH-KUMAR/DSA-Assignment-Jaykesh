#include <stdio.h>
#include <string.h>

struct Student {
    int rollNo;
    char name[50];
    float marks;
};

int main() {
    struct Student students[3] = {
        {101, "Alice", 92.5},
        {102, "Bob", 85.0},
        {103, "Charlie", 78.5}
    };

    // Printing student details
    for (int i = 0; i < 3; i++) {
        printf("Roll No: %d, Name: %s, Marks: %.2f\n", students[i].rollNo, students[i].name, students[i].marks);
    }

    return 0;
}

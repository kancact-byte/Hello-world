#include <stdio.h>
#include <string.h>

// Define structure to store student data
struct Student {
    char name[50];
    int rollNo;
    float marks;
};

// Function to take input from the user
void inputStudentData(struct Student* s) {
    printf("Enter student name: ");
    fgets(s->name, sizeof(s->name), stdin);  // Read the name including spaces
    // Remove newline character from the name
    s->name[strcspn(s->name, "\n")] = '\0';

    printf("Enter roll number: ");
    scanf("%d", &s->rollNo);

    printf("Enter marks: ");
    scanf("%f", &s->marks);
}

// Function to display student data
void displayStudentData(struct Student s) {
    printf("\nStudent Details:\n");
    printf("Name: %s\n", s.name);
    printf("Roll Number: %d\n", s.rollNo);
    printf("Marks: %.2f\n", s.marks);
}

int main() {
    struct Student student;

    // Call the function to input student data
    inputStudentData(&student);

    // Call the function to display student data
    displayStudentData(student);

    return 0;
}

#include <stdio.h>
#include <string.h>

// defining the structure
struct Student {
    char name[50];
    int age;
    char section;
    float grade;
};

// for inputs
void inputStudent(struct Student *s) {
    printf("Enter name: ");
    fgets(s->name, sizeof(s->name), stdin);

    
    s->name[strcspn(s->name, "\n")] = '\0';

    printf("Enter age: ");
    scanf("%d", &s->age);

    printf("Enter section (single letter): ");
    scanf(" %c", &s->section);

    printf("Enter grade: ");
    scanf("%f", &s->grade);

    getchar();
}

// displays data
void displayStudent(struct Student s) {
    printf("\nStudent Information:\n");
    printf("Name: %s\n", s.name);
    printf("Age: %d\n", s.age);
    printf("Section: %c\n", s.section);
    printf("Grade: %.2f\n", s.grade);
}

int main() {
    struct Student student1, student2, student3;

    printf("Enter details for Student 1:\n");
    inputStudent(&student1);

    printf("\nEnter details for Student 2:\n");
    inputStudent(&student2);

    printf("\nEnter details for Student 3:\n");
    inputStudent(&student3);

    printf("\n--- Stored Records ---\n");

    printf("\nStudent 1:");
    displayStudent(student1);

    printf("\nStudent 2:");
    displayStudent(student2);

    printf("\nStudent 3:");
    displayStudent(student3);

    return 0;
}
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    char name[50];
    int roll;
    char number[20];
    float marks;
} Student;

// Function to compute average marks
float compute_average(Student *students, int n) {
    float sum = 0;
    for (int i = 0; i < n; i++)
        sum += students[i].marks;
    return (n > 0) ? (sum / n) : 0;
}

int main() {
    int n;
    printf("Enter number of students: ");
    scanf("%d", &n);

    Student *students = (Student *)malloc(n * sizeof(Student));
    if (!students) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("\nEnter details for student %d:\n", i + 1);
        printf("Name: ");
        scanf(" %[^\n]", students[i].name);
        printf("Roll: ");
        scanf("%d", &students[i].roll);
        printf("Number: ");
        scanf("%s", students[i].number);
        printf("Marks: ");
        scanf("%f", &students[i].marks);
    }

    printf("\nStudent Details:\n");
    for (int i = 0; i < n; i++) {
        printf("Name: %s, Roll: %d, Number: %s, Marks: %.2f\n",
               students[i].name, students[i].roll, students[i].number, students[i].marks);
    }

    float avg = compute_average(students, n);
    printf("\nAverage marks of the class: %.2f\n", avg);

    free(students);
    return 0;
}
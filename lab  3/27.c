// Q27: Read information of 10 students and display those scoring above 500 using array of structures passed to function.

#include <stdio.h>

struct Student
{
    char name[50];
    int roll;
    int marks;
};

void readStudents(struct Student s[], int n)
{
    for(int i = 0; i < n; i++)
    {
        printf("\nEnter details of student %d:\n", i+1);

        printf("Name: ");
        scanf(" %[^\n]", s[i].name);

        printf("Roll number: ");
        scanf("%d", &s[i].roll);

        printf("Marks: ");
        scanf("%d", &s[i].marks);
    }
}

void displayStudents(struct Student s[], int n)
{
    printf("\nStudents scoring above 500:\n");

    for(int i = 0; i < n; i++)
    {
        if(s[i].marks > 500)
        {
            printf("\nName: %s", s[i].name);
            printf("\nRoll Number: %d", s[i].roll);
            printf("\nMarks: %d\n", s[i].marks);
        }
    }
}

int main()
{
    struct Student s[10];

    readStudents(s, 10);
    displayStudents(s, 10);

    return 0;
}
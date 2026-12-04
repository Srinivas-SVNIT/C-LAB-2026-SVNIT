// Q95: Declare a structure with employee number, employee name and basic pay.
// Read N employee details and display all employees using a structure pointer.

#include <stdio.h>

struct Employee
{
    int emp_no;
    char name[50];
    float basic_pay;
};

int main()
{
    struct Employee employ[50];
    struct Employee *ptr;
    int n;

    ptr = employ;

    printf("Enter number of employees: ");
    scanf("%d", &n);

    if(n < 1 || n > 50){
        printf("Invalid number of employees");
        return 0;
    }

    for(int i = 0; i < n; i++)
    {
        printf("\nEnter details of employee %d:\n", i+1);
        printf("Employee Number: ");
        scanf("%d", &(ptr+i)->emp_no);
        printf("Employee Name: ");
        scanf(" %49[^\n]", (ptr+i)->name);
        printf("Basic Pay: ");
        scanf("%f", &(ptr+i)->basic_pay);
    }

    printf("\n\n\nEMPLOYEE DETAILS--------------\n");
    for(int i = 0; i < n; i++)
    {
        printf("\nEmployee Number: %d", (ptr+i)->emp_no);
        printf("\nEmployee Name: %s", (ptr+i)->name);
        printf("\nBasic Pay: %.2f\n", (ptr+i)->basic_pay);
    }

    return 0;
}
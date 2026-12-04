//Q3:: Program to collect the gross salary from Salary, Medical allowance, Housing rent allowance and bonus
#include <stdio.h>
#include <math.h>
int main() {
    long int Sal, HRA, MA, Bonus;
    printf("Enter your base Salary:\n");
    scanf("%ld",&Sal);
    printf("Enter your Housing rent allowance:\n");
    scanf("%ld",&HRA);
    printf("Enter your Medical allowance:\n");
    scanf("%ld",&MA);
    printf("Enter your Bonus:\n");
    scanf("%ld",&Bonus);
    printf("Your gross salary is - \t%ld", Sal+HRA+MA+Bonus);
    return 0;
}
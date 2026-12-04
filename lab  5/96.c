// Q96: Write a C program to sort the given N strings in ascending order using pointers.

#include <stdio.h>
#include <string.h>

int main()
{
    char str[50][100];
    char *ptr[50], *temp;
    int n;
    printf("Enter number of strings: ");
    scanf("%d", &n);
    if(n < 1 || n > 50){
        printf("Invalid number of strings");
        return 0;
    }

    for(int i = 0; i < n; i++){
        printf("(max length 100)\nEnter string %d: ", i+1);
        scanf(" %[^\n]", str[i]);
        ptr[i] = str[i];
    }



    for(int i = 0; i < n-1; i++)
    {
        for(int j = i+1; j < n; j++)
        {
            if(strcmp(ptr[i], ptr[j]) > 0)
            {
                temp = ptr[i];
                ptr[i] = ptr[j];
                ptr[j] = temp;
            }
        }
    }



    printf("\nStrings in ascending order:\n");
    for(int i = 0; i < n; i++){
        printf("%s\n", ptr[i]);
    }

    return 0;
}
#include<stdio.h>
#include<string.h>

void print_ASCII(char srce[])
{
    int i=0;
    while(srce[i]!='\0')
    {
        printf("%d ",srce[i]);
        i++;
    }
}

int main()
{
    char srce[100];
    printf("Type a string of max 100 letters\n(press enter key to exit)\n------\n");
    scanf("%99[^\n]", srce);
    print_ASCII(srce);
    return 0;
}

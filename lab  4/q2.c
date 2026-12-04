//Program to check whether a character is present in a string or not
#include <stdio.h>
#include <string.h>
int checkchar(char srce[], char tar)
{
    for(int i=0; srce[i]!='\0'; i++)
    {
        if(srce[i]== tar)
        {
            return 1;
        }
    }
    return 0;
}

int main()
{
    char tar;
    char a[ 100]= "Hi mama miya how are you?";
    printf("Please enter the target character you are searching inside the string\n");
    scanf("%c", &tar);
    if(checkchar(a,tar))
    {
        printf("\nyep it is there");
        return 0;
    }
    printf("NOPE it is not there");
    return 0;
}
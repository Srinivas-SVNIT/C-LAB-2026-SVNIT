//program  to replace particular character
#include <stdio.h>
#include <string.h>

void find_replace(char srce[], char tar, char rep)
{
    for(int i=0; srce[i]!='\0';i++)
    {
        if(srce[i]==tar)
        {
            srce[i]=rep;
        }
    }
}

int main()
{
    char srce[100], find, rep;
    printf("Type a string of max 100 letters\n(press enter key to exit)\n------\n");
    scanf("%99[^\n]", srce);
    printf("\nwhich character to find:\n");
    scanf("%c",&find);
    printf("\nwhich character to replace with:\n");
    scanf("%c", &rep);
    find_replace(srce,find,rep);
    printf("\n\n%s",srce);
    return 0;
}
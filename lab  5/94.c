
#include <stdio.h>

int main()
{
    char str[100], rev[100];
    char *p, *q;
    printf("Enter a string: ");
    scanf("%99[^\n]", str);

    p = str;
    q = rev;

    while(*p != '\0')
        p++;

    p--;
    while(p >= str)
    {
        *q = *p;
        q++;
        p--;
    }
    *q = '\0';
    printf("Reversed string: %s", rev);
    
    
    
    return 0;
}

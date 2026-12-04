#include <stdio.h>
// count low::upp::digits::symbol
void show_count(char srce[])
{
    int l=0,u=0,d=0,s=0;
    for(int i=0; srce[i]!='\0';i++)
    {
        if(srce[i]<='Z'&&srce[1]>='A')
        {
            u++;
        }
        if(srce[i]<='z'&&srce[1]>='a')
        {
            l++;
        }
        if(srce[i]<='9'&&srce[1]>='0')
        {
            d++;
        }
        else{
            s++;

        }
    }
    printf("in the target string these are the character statistics::\nlower case\t\t%d\nupper case\t\t%d\ndigits\t\t\t%d\nsymbols\t\t%d\n",l,u,d,s);
}

int main()
{
    char tar[101];
    printf("Type a string of max 100 letters\n(press enter key to exit)\n------");
    scanf("%[^\n]", tar);
    printf("\n\n\n");
    show_count(tar);
    return 0;
}


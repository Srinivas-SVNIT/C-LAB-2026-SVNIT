//sort array of names
#include <stdio.h>
#include <string.h>

void sort_n (char name[][20], int n)
{
    char temp[20];

    for(int i=0; i<n-1; i++)
    {
        for(int j=0; j<n-i-1; j++)
        {
            if(strcmp(name[j], name[j+1]) > 0)
            {
                strcpy(temp, name[j]);
                strcpy(name[j], name[j+1]);
                strcpy(name[j+1], temp);
            }
        }
    }
}

int main()
{
    char name[10][20]; int n;
    printf("NAME SORTER OF 10 NAMES\n\t(Each name must be at most 20 characters long)\n(press ENTER for finishing a name)\n\n");
    printf("how many names do you want to enter?\n");
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        scanf(" %19[^\n]",name[i]);
    }
    sort_n(name,n);
    return 0;
}
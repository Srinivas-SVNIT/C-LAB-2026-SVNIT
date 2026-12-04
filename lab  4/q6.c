//Program to count the total number of character and word in a string
#include <stdio.h>
#include <string.h>

int no_words(char a[])
{
    int words=0;
    for(int i=0;a[i]!='\0';i++)
    {
        if(!(a[i]>='A'&&a[i]<='Z')&&!(a[i]>='a'&&a[i]<='z'))
        // if(a[i]!=' '&&(a[i]<'0'||a[i]>'9'))
        {
            // if((a[i+1]==' '||a[i+1]=='\0'))
            if(!(a[i]>='A'&&a[i]<='Z')&&!(a[i]>='a'&&a[i]<='z')){
            words++;
            }
        }
    }
    return words;
}

int main()
{
    char tar[100];
    int space=0;
    printf("Type a string:\n(maximum 100 characters)\n\n");
    scanf("%[^\n]", tar);
    for(int i=0;i<=strlen(tar);i++){
       // printf("%d\n",tar[i]);
        if(tar[i]==' ') space++;
    }
    printf("the total number of character is %d and number of word is %d.",strlen(tar)-space,no_words(tar));
    return 0;
}
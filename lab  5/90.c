#include<stdio.h>
#include<string.h>
//length of given strings including and excluding spaces using pointers

int main()
{
    char srce[100];
    printf("Type a string less than 99 letters and to end type enter\n\n");
    for(int i=0;i<100;i++){
        scanf("%c",&srce[i]);
        if (srce[i]=='\n') {
            srce[i]='\0';
            break;
        }
    }
    int len=strlen(srce),space=0,l;
    for(l=1;l<=len;l++){
        if(srce[l-1]==' ')
        {
            space++;
        }
    }
    printf("\nThe length of the string with space is %d, without the space is %d",len,len-space);
    return 0;
}
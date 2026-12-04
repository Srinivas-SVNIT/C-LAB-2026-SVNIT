#include <stdio.h>
#include <string.h>

void sort(char a[])
{
    int j, temp;
    for(int i=strlen(a);a[strlen(a)-i]!='\0';i--){
    char max='\0';
        for(j=0;j<i;j++){
            if(a[j]>=max){
                max=a[j];
                temp=j;
            }
        }
        a[temp]=a[i-1];
        a[i-1]=max;
    }
}

int main()
{
    char tar[100];
    printf("\nType a string of maximum 100 letters::\n(press enter to upload the string\n\n");
    scanf("%[^\n]", tar);
    sort(tar);
    printf("The sorted string is :-\n\t%s",tar);
    return 0;
}
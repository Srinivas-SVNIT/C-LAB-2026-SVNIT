//proram to convert a lowercase string into uppercase.
#include <stdio.h>

void upp_to_low(char tar[])
{
    //a-A=32
    for(int i=0; tar[i]!=0; i++)
    {
        if(tar[i]<='Z'&&tar[i]>='A')
        {
            tar[i]=tar[i]+32;
        }
    }
}

int main()
{
    char a[]= "TEST CASE test case";
    printf("%s\n\n now after function\n",a);
    upp_to_low(a);
    printf("%s",a);
    return 0;
}
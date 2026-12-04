// to count the number of vowels in the string
#include <stdio.h>

int vowel(char srce[])
{
    int count=0;
    for(int i=0; srce[i]!='\0';i++)
    {
        if(srce[i]== 'a'||srce[i]== 'e'||srce[i]== 'i'||srce[i]== 'o'||srce[i]== 'u')
        {
            count+=1;
        }
    }
    return count;
}

int main(){
    char test[]="dude how many vowels does this sentence have? 14";
    printf("%d", vowel(test));
    return 0;
}
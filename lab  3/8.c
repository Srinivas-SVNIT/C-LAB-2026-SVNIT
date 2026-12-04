//print sum of all rows
#include <stdio.h>

int main()
{
    int sum[3], mat[3][3];
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            scanf("%d", &mat[i][j]);
        }
        sum[i]= mat[i][0] + mat[i][1] + mat[i][2];
    }
    printf("\n\n");
    for(int i=0;i<3;i++)
    {
        printf("\t");
        for(int j=0;j<3;j++)
        {
            printf("%d ",mat[i][j]);
        }
        printf("\tsum = %d\n",sum[i]);
    }
    return 0;
}

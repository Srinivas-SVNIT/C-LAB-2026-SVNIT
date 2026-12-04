#include<stdio.h>

int main()
{
    int mat[3][3];
    int max=mat[0][0],min=mat[0][0];
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            scanf("%d",&mat[i][j]); //row wise filling
            if(mat[i][j]<=min)
            {
                min=mat[i][j];
            }
            if(mat[i][j]>=max)
            {
                max=mat[i][j];
            }
        }
    }
    printf("the maximum element is %d\n",max);
    printf("the minimum element is %d",min);
    return 0;
}
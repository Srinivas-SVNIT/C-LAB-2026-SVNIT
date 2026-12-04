//transpose
#include<stdio.h>
int main()
{
    int mat[3][3];
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            scanf("%d",&mat[i][j]);
        }
    }
    printf("\nthe transposed matrix is\n");
    for(int k=0;k<3;k++)
    {
        for(int l=0;l<3;l++)
        {
            printf("%d ",mat[l][k]);
        }
        printf("\n");
    }
    return 0;
}
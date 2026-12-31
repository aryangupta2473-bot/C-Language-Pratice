//Write a program to print the addition of two matrix....
#include<stdio.h>
int main()
{
    int i,j,A[i][j],B[i][j],C[i][j];
    printf("enter the value of A matrix:");
    for(i=0;i<2;i++)
    {
        for(j=0;j<2;j++)
        {
            scanf("%d",&A[i][j]);
        }
    }
    printf("enter the value of B matrix:");
    for(i=0;i<2;i++)
    {
        for(j=0;j<2;j++)
        {
            scanf("%d",&B[i][j]);
        }
    }
    //ADDTION OF TWO MATRIX:
    for(i=0;i<2;i++)
    {
        for(j=0;j<2;j++)
        {
            C[i][j]=A[i][j]+B[i][j];
        }
    }
    printf("addtion of two matrix A+B is:");
    for(i=0;i<2;i++)
    {
        for(j=0;j<2;j++)
        {
            printf("\t%d\n",C[i][j]);

        }
        printf("\n");
    }
    return 0;
    
}

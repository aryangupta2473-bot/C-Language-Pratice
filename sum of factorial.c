// write a program to print the sum of factorial 1 to 5
#include<stdio.h>
int main()
{
    int i,j,fact,sum=0;
    for(i=1;i<=5;i++)
    { fact=1;
        for(j=1;j<=i;j++)
        {
            fact=fact*j;

        }
        printf("\nfactorial of %d is %d",i,fact);
        sum=sum+fact;
    }
    printf("\nsum of factorial is:%d",sum);
    return 0;
}

//write a program to print array elements in reverse order
#include<stdio.h>
int main()
{
    int a[5],i;
    printf("enter the array elements:");
    for(i=0;i<=4;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("revers array elements:\n");
    for(i=4;i>=0;i--)
    
        printf("%d\n",a[i]);
        return 0;
    

}

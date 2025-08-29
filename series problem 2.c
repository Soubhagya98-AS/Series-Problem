/*Write a Program to compute the sum of the first n terms of the following series
S = 1+1/2+1/3+1/4+……*/
#include<stdio.h>
int main()
{
    int x,i=1;
    float sum=0.0;
   
    printf("Kitne terms tak sum karna he\n");
    scanf("%d",&x);
    while(i<=x)
    {
        
        sum=sum+(1.0/i);
        i++;
    }
    printf("sum of %d th series is %f",x,sum);
}
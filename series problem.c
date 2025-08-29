/*Write a Program to compute the sum of the first n terms of the following series
S =1-2+3-4+5…………….*/
#include<stdio.h>
int main()
{
    int x,y=0,z=0,sum,i=1;
    printf("enter the value of n\n");
    scanf("%d",&x);
    while(i<=x)
    {
        if(i%2 != 0)
      {  y=y+i;}
        else
      {  z=z+i;}
      i++;
    }
    sum= y-z;
    printf("1-2+3-4+5-.....%dth term=%d",x,sum);
}
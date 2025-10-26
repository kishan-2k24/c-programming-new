#include<stdio.h>
int main()
{
	int x,y;
	printf("enter the first number:");
	scanf("%d",&x);
	printf("enter the second number:");
	scanf("%d",&y);
    x=x+y;
    y=x-y;
    x=x-y;
	printf("After swapping the value of x & y is %d and %d",x,y);
	return 0;
}
#include<stdio.h>
int greater(int a,int b,int c)
{
		if(a>b&&a>c)
	{
	printf("%d a is greater",a);
    }
	else if(b>a&&b>c)
	{
		printf("%d b is greater",b);
	}
	else 
	{
		printf("%d c is greater",c);
	}
}

int main()
{
	int a,b,c;
	printf("enter the a:");
	scanf("%d",&a);
	printf("enter the b:");
	scanf("%d",&b);
	printf("enter the c:");
	scanf("%d",&c);
    greater(a,b,c);
	return 0;
}
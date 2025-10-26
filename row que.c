#include<stdio.h>
int main()
{
	int d1,d2,q,r;
	printf("enter the d1:\n");
	scanf("%d",&d1);
	printf("enter the d2:\n");
	scanf("%d",&d2);
	q=d1/d2;
	printf(" quotient = %d\n",q);
	r=d1%d2;
	printf("reminder = %d\n",r);
	
	return 0;
	
}
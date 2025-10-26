#include<stdio.h>
int main()
{
	int sum = 0,i,n;
		printf("enter the n:");
		scanf("%d",&n);
	for(i=1; i<=n; i++)
	{
		sum = sum+i;
	}
	printf("sum of %d natural number is %d",n,sum);
	return 0;
}
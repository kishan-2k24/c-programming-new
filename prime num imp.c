#include<stdio.h>
int main ()
{
	int i,n,count=0;
	printf("enter the n:");
	scanf("%d",&n);
	i=2;
	while(i<n)
	{
	     if	(n%i==0)
		{
			count=1;
			break;
		}
		i++;
	}
		if(count==1)
		{
		printf("%d is not prime number",n);
		}
		else
		{
			printf("%d is prime number",n);
		}
	return 0;
}
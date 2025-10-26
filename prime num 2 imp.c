#include<stdio.h>
int main()
{
	int i,n,count=0;
	printf("Enter the n:");
	scanf("%d",&n);
	for(i=2;i<n;i++)
	{
		if(n%i==0)
		{
			count=1;
			break;
		}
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
#include<stdio.h>
int number(int n,int i, int count)
{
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
}
int main()
{
	int i,n,count=0;
	printf("Enter the n:");
	scanf("%d",&n);
	number(n,i,count);
	return 0;
}
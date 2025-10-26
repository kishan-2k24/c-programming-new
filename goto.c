#include<stdio.h>
int main()
{
	int i,num;
	printf("Enter the num:");
	scanf("%d",&num);
	for (i=1;i<=num;i++)
	{
		if(i==5)
		{
			goto label;
		}
		printf("%d\n",i,num);
	}
		label:
	printf("Iam goto section");
	return 0;
}
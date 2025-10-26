#include<stdio.h>
int main()
{
	int aman,rahul,ragini,kajal,sum,divide;
	printf("enter the 1st input (aman):");
	scanf("%d",&aman);
	printf("enter the 2nd input (rahul):");
	scanf("%d",&rahul);
	printf("enter the 3rd input (ragini):");
	scanf("%d",&ragini);
	printf("enter the 4th input (kajal):");
	scanf("%d",&kajal);
	sum=aman+rahul+ragini+kajal;
	divide=sum/rahul;
	printf("sum of all input :%d\n",sum);
	printf("result of division by 2nd input :%d\n",divide);
	return 0;	
}
#include<stdio.h>
int main()
{
	char name[50];
	printf("enter the name:");
	scanf("%[^\n]name",name);
	printf("%s",name);
	return 0;
}
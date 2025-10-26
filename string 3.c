#include<string.h>
#include<stdio.h>
int main()
{
	char str1[20];
	char str2[20];
	printf("enter the str1:");
	scanf("%[^\n]str",str1);
	strcpy(str2,str1);
	printf("%s",str2);
	return 0;
}
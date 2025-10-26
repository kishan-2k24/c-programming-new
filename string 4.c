#include<string.h>
#include<stdio.h>
int main()
{
	char str1[50];
	char str2[50];
	printf("enter the str1:");
	scanf("%[^\n]str",str1);
	strncpy(str2,str1,20);
	printf("%s",str2);
	return 0;
}
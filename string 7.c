#include<stdio.h>
#include<string.h>
int main()
{
	char str1[50];
	char str2[50];
	printf("Enter the str1:");
	fgets(str1,sizeof(str1),stdin);
	printf("Enter the str2:");
	fgets(str2,sizeof(str2),stdin);
	strcat(str1,str2);
	printf("%s",str1);
	return 0;
}














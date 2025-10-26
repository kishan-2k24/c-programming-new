#include<stdio.h>
#include<string.h>
int main()
{
	char str1[20];
	char str2[20];
	printf("Enter the str1:");
	fgets(str1,sizeof(str1),stdin);
	printf("Enter the str2:");
	fgets(str2,sizeof(str2),stdin);																																																																
	strncat(str1,str2,5);
	printf("%s",str1);
	return 0;
}

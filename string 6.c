#include<string.h>
#include<stdio.h>
int main()
{
	char str1[20];
	char str2[20];
	printf("enter the str1 :");
	scanf("%s",&str1);
	printf("enter the str2:");
	scanf("%s",&str2);	
    int result=strncmp(str1,str2,4);
    if (result==0)
    {
    	printf("string is same");
	}
	else
	{
		printf("string in different");
	}
	return 0;
}
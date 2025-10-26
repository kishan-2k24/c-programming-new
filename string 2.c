#include<string.h>
int main()
{
	char str[50];
	printf("enter the str:");
	scanf("%[^\n]str",str);
	int len= strlen(str);
	printf("the lenght of string is %d",len);
	return 0;
}
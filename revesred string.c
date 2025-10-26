#include<stdio.h>
#include<string.h>
int main()
{
	char str[20];
	int i;
	printf("Enter any string-");
	scanf("%[^\n]str",str);
	for(i=str;i>=0;i--)
	{
		printf("%s ",str[i]);
	}

	return 0;
}
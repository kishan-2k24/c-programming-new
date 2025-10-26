#include<stdio.h>
int main()
{
    int i,n;
    printf("ente number of strings: ");
    scanf("%d",&n);
	char *str[1000];
	printf("enter %d strings: ",n);
	for(i=0;i<n;i++)
	{
  scanf("%s",&str[i]);
    }
 	 printf("strings is =\n");
 	for(i=0;i<n;i++)
	 {
  printf("%s\n",&str[i]);
 }
    
}
#include<stdio.h>
int main()
{
	int arr[100],size,i,num;
	printf("enter the size of arrray element:");
	scanf("%d",&size);
	int *ptr=&arr;
	for(i=0;i<size;i++)
	{
	printf("enter the num:\n");
	scanf("%d",&arr[i]);
	}
	printf("Address of variable\n");
	printf("value of variable of Address\n");
 	for(i=0;i<size;i++)
     {
     printf("%d ",ptr);
     printf("%d ",arr[i]);
	 }
	return 0;
}
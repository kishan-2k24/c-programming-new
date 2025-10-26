#include<stdio.h>
int main()
{
	int arr[5]={10,20,30,40,50};
	int *ptr=arr;
	printf("first Element:%d\n",*(ptr));
	printf("Second Element:%d\n",*(ptr+1));
	printf("Third Element:%d\n",*(ptr+2));
	return 0;
}
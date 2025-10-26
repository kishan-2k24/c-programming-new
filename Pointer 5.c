#include<stdio.h>
int main()
{
	int arr[5]={10,20,30,40,50};
	int (*ptr)[5]= &arr;
	for(int i=0;i<5;i++)
	{
	printf("value of variable of Address is %d  ",ptr[i]);
	printf("Element:%d\n",(*ptr)[i]);
	}
	return 0;
}
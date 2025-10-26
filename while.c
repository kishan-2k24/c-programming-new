#include<stdio.h>
int main(){
	int i=5;
	int n,s;
	printf("enter a number for table:");
	scanf("%d",&n);
	while(i<=10){
	s=n*i;	
		printf("%d\n",s);
		i++;
	}
	return 0;
}
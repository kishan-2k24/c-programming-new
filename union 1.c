#include<stdio.h>
#include<string.h>
union data
{
	int i;
	float f;
	char str[20];
};
int main()
{
	union data d1;
	//d1.i=10;
	//d1.f=220.5;
	strcpy(d1.str,"c programming");
	printf("d1.str:%s\n",d1.str);
	return 0;
}
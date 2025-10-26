#include<stdio.h>
int main()
{
	float num1,num2,sum,sub,mul,divi;
	num1=10.005;
	num2=20.045;
	sum=num1+num2;
	sub=num1-num2;
	mul=num1*num2;
	divi=num1/num2;
	printf("%f+%f=%f\n",num1,num2,sum);
	printf("%f-%f=%f\n",num1,num2,sub);
	printf("%f*%f=%f\n",num1,num2,mul);
	printf("%f/%f=%f\n",num1,num2,divi);
	return 0;
}

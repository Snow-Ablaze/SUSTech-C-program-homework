#include<stdio.h>
void swap_and_sum(float*x,float*y,float*z)
{
	float temp=*x;
	*x=*y;
	*y=temp;
	*z=*x+*y;
}
int main()
{
	float a=5.5,b=10.1,c=0;
	printf("Before swapping:\na=%f, b=%f\n",a,b);
	swap_and_sum(&a,&b,&c);
	printf("After swapping and suming:\na=%f, b=%f, c=%f",a,b,c);
	return 0;
}


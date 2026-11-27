#include<stdio.h>

int main() {
	int num1=1001,num2=999;
	float sum,difference,product,quotient;
	
	sum=num1+num2;
	difference=num1-num2;
	product=num1*num2;
	quotient=num1/num2;
	
	printf("结果：%d+%d=%f\n",num1,num2,sum);
	printf("结果：%d-%d=%f\n",num1,num2,difference);
	printf("结果：%d*%d=%f\n",num1,num2,product);
	printf("结果：%d/%d=%f\n",num1,num2,quotient);
	return 0;
}

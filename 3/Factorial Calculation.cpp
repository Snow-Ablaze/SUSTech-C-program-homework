#include<stdio.h>
int main(){
	int num=12;
	int i;
	int result=1;
	for(i=1;i<=num;i++)
	{
		result*=i;
	}
	printf("12!=%d",result);
	return 0;
} 

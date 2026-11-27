#include<stdio.h>

int main() {
	int a=13,b=48,c=68,d=55,e=133,max,min;
	max=a>b?a:b;
	max=max>c?max:c;
	max=max>d?max:d;
	max=max>e?max:e;
	
	min=a<b?a:b;
	min=min<c?min:c;
	min=min<d?min:d;
	min=min<e?min:e;
	
	printf("The largest number is %d\n",max);
	printf("The smallest number is %d\n",min);
	
	return 0;
	
} 

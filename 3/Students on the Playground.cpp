#include<stdio.h>
int main()
{
	int a,b,c;
	int num;
	int found = 0;  //标记是否找到答案
	
	printf("Enter the values of a, b, and c:");
	scanf("%d%d%d",&a,&b,&c);

	for(num = 10; num <= 100; num++)
	{
		if(num % 3 == a && num % 5 == b && num % 7 == c)
		{
			printf("The number of students on the playground is: %d", num);
			found = 1;
			break;
		}
	}
	if(found == 0) 
	{
		printf("no answer");
	}
	
	return 0;
}


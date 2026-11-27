#include<stdio.h>
int main()
{
	float arr[5]={0.4,0.2,1.6,4.6,9.5};
	float max,min;
	int i;
	max=arr[0];
	min=arr[0]; 
	
	for(i=1;i<5;i++)
	{
		if(arr[i]>max)
		{
			max=arr[i];
		}
		if(arr[i]<min)
		{
			min=arr[i];
		}
	}
	printf("数组中的最大值：%f\n",max);
	printf("数组中的最小值：%f\n",min);
	
	return 0;
}

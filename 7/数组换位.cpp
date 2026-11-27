#include<stdio.h>
void reverse_array(int*arr,int size)
{
	int start=0;
	int end=size-1;
	int temp;
	while(start<end)
	{
		temp=arr[start];
		arr[start]=arr[end];
		arr[end]=temp;
		start++;
		end--; 
	}
}
int main()
{
	int a[8]={0,10,20,30,40,50,60,70};
	int i;
	printf("Original Array: ");
	for(i=0;i<8;i++)
	{
	   printf("%d ",a[i]);
	}
	printf("\n");
	
	reverse_array(a,8);
	printf("Reversed Array: ");
	for(i=0;i<8;i++)
	{
	   printf("%d ",a[i]);
	}
	printf("\n");
	return 0;
}

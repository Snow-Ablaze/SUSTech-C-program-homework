#include<stdio.h>
int main()
{
	int year=2025;
	int month=9;
	int day=28;
	int flag=0;
	int num=0;
	int arr[12]={31,28,31,30,31,30,31,31,30,31,30,31} ;
	//判断闰年 
	if((year%4==0&&year%100!=0)||(year%400==0)) 
	{
		flag=1;
		printf("%d是闰年\n", year);
	}
	else
	{
		printf("%d不是闰年\n", year);
	}
	//累加前面月份的天数
	for(int i=0;i<month-1;i++)
	{
		num+=arr[i];
	}
	num+=day; 
	//闰年补1
	if(flag==1&&month>2) 
	{
		num+=1; 
	}
	
	printf("%d %02d %02d 是 %d 年的第 %d 天\n", year, month, day, year, num);
	
	return 0;
}

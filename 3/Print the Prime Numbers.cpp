#include<stdio.h>
int main(){
	int i,n;
	int text;
	printf("Prime numbers between 100 and 150 are:\n");
	for(n=100;n<=150;n++)
	{
	   text=1;     //ÏÈÈÃtext=1£¬ºóÓÃ1,0ÅÐ¶Ï
	   for(i=2;i<n;i++) 
	   {
	   	if(n%i==0)
		   {
	   		text=0;
	   		break;
		   }
	
	   }
	 if(text==1)
	  {
	  printf("%d  ",n);
	  }	
	}
	return 0;
} 

#include<stdio.h>
#include<math.h>
float distan(float A,float B,float C,float x0,float y0)
{
	return fabs(A*x0+B*y0+C)/sqrt(A*A+B*B);
} 
int main()
{
	float A=2,B=6,C=8;
	float x0=1.0f ,y0=5.0f;
	float d=distan(A,B,C,x0,y0);
	printf("The distance between the point (1.0, 5.0) and the line 2x + 6y + 8 = 0 is: %f units\n", d);
	
	return 0;
}

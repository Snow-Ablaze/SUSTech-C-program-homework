#include<stdio.h>
#define PI 3.14
int main() {
	int radius=55;
	float perimeter,area;
	
	perimeter=2*radius*PI;
	area=PI*radius*radius;
	
	printf("Perimeter:%f\n",perimeter);
	printf("Area:%f\n",area);
	
	return 0;
}

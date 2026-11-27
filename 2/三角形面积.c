#include<stdio.h>
#include<math.h>
int main() {
	int a=50,b=60,c=70;
	double s,area;

	int iftriangle=(a<b+c)&&(b<a+c)&&(c<b+a)
	?(
	s=(a+b+c)/2,
	area=sqrt(s*(s-a)*(s-b)*(s-c)),
	printf("A triangle can be formed \nArea: %f\n", area)
	)
	:
	(
	area=0,
	printf("Cannot form a triangle \nArea:%f\n",area)
	);
	
	return 0;
}



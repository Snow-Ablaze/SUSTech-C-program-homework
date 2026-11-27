#include<stdio.h>
int my_strlen(char*str)
{
	int count=0;
	while(*str!='\0')
	{
		count++;
		str++;
	}
	return count;
}
int main(void)
{
	char exam_str[]="ILoveSUSTech";
	int lens=my_strlen(exam_str);
	printf("Length of string \"ILoveSUSTech\": %d\n", lens);
	return 0;
}


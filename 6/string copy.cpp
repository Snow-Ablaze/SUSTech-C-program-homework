#include<stdio.h>
void myStrcpy(char *dest, const char *src)
{
	while((*dest=*src)!='\0')
	{
		dest++;
		src++;
	} 
}
int main(void)
{
	char source[]="ILoveSUSTech";
	char destin[100];
	myStrcpy(destin,source);
	printf("Source String: %s\n",source);
	printf("Destination String: %s\n",destin);
	return 0;
}


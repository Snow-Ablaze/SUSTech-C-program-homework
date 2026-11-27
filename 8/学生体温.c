#include<stdio.h>
typedef struct
{
	int studentNumber;
	char name[50];
	float bodyt;
}Student;

int main(void)
{
	Student stu[10]=
	{
	  {1,"Jack",36.5f},
	  {2,"Tim",37.6f},
	  {3, "Steve", 38.0f},
	  {4, "Mara", 36.9f},
	  {5, "Paula", 38.8f},
	  {6, "Emma", 35.4f},
	  {7, "David", 40.0f},
	  {8, "Tyler", 37.9f},
	  {9, "Noah", 36.8f},
	  {10, "Daniel", 37.4f}	  
	};
	float fever=37.3f;
	int i;
	for (i=0;i<10;i++)
	{
		if(stu[i].bodyt>fever)
		{
		printf("Student %s with number %d has a fever.\n", stu[i].name, stu[i].studentNumber);
		}
	}
	return 0;
}

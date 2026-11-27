#include<stdio.h>
typedef struct
{
	int studentNumber;
	char name[50];
	float bodyt;
}Student;

void sortStudents(Student student[],int n) 
{
	int i;
	int j;
	Student temp;
	for(i=0;i<n-1;i++)
	{
		for(j=0;j<n-1-i;j++)
		{
			if(student[j].bodyt<student[j+1].bodyt)
			{
			  temp = student[j];
			  student[j] = student[j + 1];
			  student[j + 1] = temp;	
			}
		} 
	}
}

int main(void)
{
	int i; 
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
	sortStudents(stu,10);
	for (i = 0; i < 10; i++)
    {
        printf("Student %s with number %d, Temperature: %.1f\n",
               stu[i].name,
               stu[i].studentNumber,
               stu[i].bodyt);
    }
	return 0;
}

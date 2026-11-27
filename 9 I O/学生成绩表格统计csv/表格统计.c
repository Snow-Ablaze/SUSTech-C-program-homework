#include<stdio.h>
 
typedef struct Student
{
	char name[100];
	int Cou1;
	int Cou2;
	int Cou3;
} Student;

int main()
{
	Student students[] = 
  {
    {"张三", 85, 90, 75},
	{"李四", 80, 70, 60},
	{"王五", 88, 77, 66},
	{"赵六", 90, 80, 70},
	{"孙七", 85, 75, 65},
	{"周八", 78, 88, 98},
	{"吴九", 82, 92, 72},
	{"郑十", 76, 86, 96}
  };
    int num=sizeof(students)/sizeof(students[0]);
    int i;
	FILE*fp=fopen("students_scores.csv","w");
	if (fp == NULL)
    {
        printf("Cannot open file for writing!\n");
        return 0;
    }
    
    fprintf(fp,"姓名,课程1,课程2,课程3\n");
    
    for (i=0;i<num;i++)
    {
	    fprintf(fp, "%s,%d,%d,%d\n",
                students[i].name,
                students[i].Cou1,
                students[i].Cou2,
                students[i].Cou3);	
	}
	
	fclose(fp);
    printf("File written successfully!\n");
    return 0;
    
}

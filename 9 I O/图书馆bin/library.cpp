#include<stdio.h>
#define BOOKS_NUM 5
typedef struct Book
{
	char title[100];
	char author[100];
	int year;
}Book;

//Function 存 
void savelibrary(const Book library[],int total)
{

	FILE *fp;
	fp=fopen("library.bin","wb");
	if(fp==NULL)
	{
		printf("Cannot open file for writing!\n");
		return;
	}
	fwrite(library,sizeof(Book),total,fp);
	fclose(fp);
	
}
//fuction 读

void printBook(int a)
{
	if(a<0 || a>=BOOKS_NUM)
	{
	  printf("invalid index\n");
	      printf("\n");
	  return;
	}
	
	FILE *fp = fopen("library.bin", "rb");
    if (fp == NULL)
    {
        printf("Cannot open file to read!\n");
        return;
    }
    
    Book bk;
    // 定位
	for (int i = 0; i <= a; i++)
    {
        fread(&bk, sizeof(Book), 1, fp);//一次一次读取覆盖 
    }
    fclose(fp);
   //打 
    printf("title: %s\n", bk.title);
    printf("author: %s\n", bk.author);
    printf("year of publish: %d\n", bk.year);
    printf("\n");
}


int main()
{

	Book library[BOOKS_NUM] = 
	{
	 {"The Great Gatsby", "F. Scott Fitzgerald", 1925},
	 {"1984", "George Orwell", 1949},
	 {"To Kill a Mockingbird", "Harper Lee", 1960},
	 {"Moby-Dick", "Herman Melville", 1851},
	 {"Pride and Prejudice", "Jane Austen", 1813}
	};
	
    savelibrary(library, BOOKS_NUM);
	printf("save successfully!\n");
	
	int testIdx, i;
    for (i = 0; i < 3; i++)
    {
    	printf("please enter the index (0-4):");
        scanf("%d", &testIdx);
        printBook(testIdx);
    }

    return 0;
	
}

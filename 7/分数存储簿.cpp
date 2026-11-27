#include<stdio.h>
#include<stdlib.h>
double* createScoreBook(int* size,double* aver)
{
	double scores[]={78.5,82.0,91.5,88.0,76.0};
	int n=sizeof(scores)/sizeof(scores[0]);
	*size=n;
	
	double *book=(double*)malloc(sizeof(double)*n);
	if(book==NULL)
	{
		printf("Memory allocation failed\n");    
		*aver=0.0;
		return NULL; //检查是否记入成功。 
	}
    for(int i=0;i<n;i++)
	{
    book[i] = scores[i];
	}


    double sum = 0.0;
    for (int i = 0; i < n; i++)
    {
       sum = sum + book[i];
    }
    *aver = sum / n;

    return book;
}
void freebook(double *arr)
{
	free(arr);
	printf("Memory freed successfully.\n");
}

int main(void)
{
	int size;
	double aver;
	double *scoreBook;
	scoreBook=createScoreBook(&size,&aver);
	
	for (int i=0;i<size;i++)
	{
		printf("Score[%d] = %.1f\n", i, scoreBook[i]);
	}
	printf("Average = %.2f\n", aver);
	
	freebook(scoreBook);
	return 0;
} 

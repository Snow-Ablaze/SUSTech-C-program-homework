#include <stdio.h>
int main()
{
	int arr[] = { 3, 5, 20, 5, 88, 22, 36, 26, 55, 2, 66, 4, 33, 98, 42 };
    int n = sizeof(arr)/sizeof(arr[0]);
    int i, j, key;
    for(i=1;i<n;i++)
	{
		key=arr[i];
		for(j=i-1;j>=0&&arr[j]>key;j--)
		{
			arr[j+1]=arr[j];
		}
		arr[j+1]=key;
	} 
	printf("ÉıĞòÅÅĞò½á¹û£º\n");
    for(i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}
   

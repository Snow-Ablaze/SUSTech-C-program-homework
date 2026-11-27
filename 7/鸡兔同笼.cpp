#include <stdio.h>

int main(void)
{
    int n, m;
    printf("total heads (n): ");
    scanf("%d", &n);
    printf("total legs (m): ");
    scanf("%d", &m);

    int x = (4 * n - m) / 2;  
    int y = n - x;             

    if( (4*n - m) >= 0 && (4*n - m) % 2 == 0 && x >= 0 && y >= 0 )
    {
        printf("Number of chickens: %d\n", x);
        printf("Number of rabbits: %d\n", y);
    }
    else
    {
        printf("no answer!\n");
    }

    return 0;
}


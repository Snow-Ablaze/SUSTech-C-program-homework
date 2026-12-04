#include<stdio.h>
double expansion(int n)
{
    double e = 1.0;
    double fact = 1.0;
    int i;
    for(i = 1; i <= n; i++)
    {
        fact *= i;
        e += 1.0 / fact;
    }
    return e;
}
int main()
{
    double e = expansion(100);
    printf("Approximation of e for n=100: %.6f", e);
    return 0;
}



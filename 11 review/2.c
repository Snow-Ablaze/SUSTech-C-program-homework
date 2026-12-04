#include <stdio.h>
#include <math.h>
float my_sqrt(float n, float tol) 
{
    float low = 0.0;
    float high = n; 
    float mid;
    if (n == 0.0) return 0.0; 
    if (n < 0.0) {
        printf("Error: Cannot compute the square root of a negative number.\n");
        return -1.0;  //¸ºÊýÓë0 
    }

    while (1) {
        mid = (low + high) / 2.0;
        if (fabs(mid * mid - n) <= tol) {
            break; 
        }
        
        if (mid * mid < n) {
            low = mid;
        } else {
            high = mid;
        }
    }
    
    return mid;
}

int main() {
    float n;
    float tol;
    float result;
    printf("Please enter a number: ");
    scanf("%f", &n);
    printf("Please enter a tolerance value: ");
    scanf("%f", &tol);
    result = my_sqrt(n, tol);
    if (result != -1.0 || n == -1.0) { 
        printf("The square root of %.2f is approximately: %f\n", n, result);
    }
    return 0;
}

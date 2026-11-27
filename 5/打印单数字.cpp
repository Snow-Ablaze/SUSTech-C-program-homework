#include<stdio.h>
void cal_bits(int bit)
{
	if(bit < 10)
    {
        printf("%d ", bit);
        return;
    }
    cal_bits(bit/10);
    printf("%d ",bit%10);
}

int main() {
    int number = 12345;
    printf("The digits of the integer are: ");
    cal_bits(number);
    printf("\n");
    return 0;
}


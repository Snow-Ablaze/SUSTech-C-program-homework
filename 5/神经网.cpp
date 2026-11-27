#include<stdio.h>
#include<math.h> 
float sigmoid(float x)
{
	return 1.0f/(1.0f+exp(-x));
}

float tanh(float x)
{
	return (exp(x)-exp(-x))/(exp(x)+exp(-x));
}

float relu(float x)
{
	if(x>0)
	  return x;
	else return 0.0f;
}

float leaky_relu(float x)
{
	float val=0.1f*x;
	if(x>val)
	   return x;
	else 
	   return val;
}

int main(void)
{
    float x1, x2;
    printf("Please enter two float numbers separated by space: ");
    scanf("%f %f", &x1, &x2);

    printf("Sigmoid Activation of %f: %f\n", x1, sigmoid(x1));
    printf("Sigmoid Activation of %f: %f\n", x2, sigmoid(x2));

    printf("Tanh Activation of %f: %f\n", x1, tanh(x1));
    printf("Tanh Activation of %f: %f\n", x2, tanh(x2));

    printf("ReLU Activation of %f: %f\n", x1, relu(x1));
    printf("ReLU Activation of %f: %f\n", x2, relu(x2));

    printf("Leaky ReLU Activation of %f: %f\n", x1, leaky_relu(x1));
    printf("Leaky ReLU Activation of %f: %f\n", x2, leaky_relu(x2));

    return 0;
}

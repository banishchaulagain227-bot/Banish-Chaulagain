#include <stdio.h>
#include <math.h>

int main() {
    int x, result;

  
    printf("Enter the value of x: ");
    scanf("%d", &x);

    int xPower5 = x * x * x * x * x; 
    int xPower10 = xPower5 * xPower5; // x^10
    result = 10 * xPower10 - 5 * xPower5;

    printf("f(x) = %d\n", result);

    return 0;
}


#include <stdio.h>

int main(){
    int num1, num2, sum, sum2;

    scanf("%d %d", &num1, &num2);
    sum = num1 + num2;
    sum2 = num1 * num2;

    printf("Sum = %d\n", sum);
    printf("Product = %d\n", sum2);

    return 0;
}
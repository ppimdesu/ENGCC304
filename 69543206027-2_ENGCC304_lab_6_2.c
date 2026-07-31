#include <stdio.h>

int main() {
    int num1, i = 1, sum = 0;

    scanf("%d", &num1);

    while (i <= num1) {
        sum = sum + i;
        i++;
    }
    printf("Sum = %d", sum);
    return 0; 
}
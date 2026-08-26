#include <stdio.h>

int main() {
    int num1, sum = 0;

    scanf("%d", &num1);

    while(num1 != 0) {
        sum = sum + num1;
        scanf("%d", &num1);
    }

    printf("Sum = %d", sum);

    return 0;
}
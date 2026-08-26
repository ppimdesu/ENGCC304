#include <stdio.h>

int main() {
    int sum = 0, num1, i;
    scanf("%d", &num1);

    for(i = 1; i <= num1; i++) {
        sum += i;
    }
    printf("Sum = %d\n", sum);
    return 0;
}
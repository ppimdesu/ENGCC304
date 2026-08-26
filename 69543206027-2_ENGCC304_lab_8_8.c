#include <stdio.h>

int main() {
    int sum = 0,num1;
    scanf("%d", &num1);

    while(num1 != 0) {
        sum += num1;
        scanf("%d", &num1);
    }
    printf("Sum = %d\n", sum);
    return 0;
}
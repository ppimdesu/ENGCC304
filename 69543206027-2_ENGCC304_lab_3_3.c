#include <stdio.h>

int main() {
    int Num1,Sum;

    scanf("%d", &Num1);
    Sum = Num1 % 2;

    if (Sum == 0) {
        printf("Even\n");
    } else {
        printf("Odd\n");
    }

    return 0;
}
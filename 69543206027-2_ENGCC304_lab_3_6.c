#include <stdio.h>

int main() {
    int Num1, Num2, Num3;

    scanf("%d %d %d", &Num1, &Num2, &Num3);

    if (Num1 > Num2 && Num1 > Num3) {
        printf("Max = %d\n", Num1);
    } else if (Num2 > Num1 && Num2 > Num3) {
        printf("Max = %d\n", Num2);
    } else {
        printf("Max = %d\n", Num3);
    }

    return 0;
}
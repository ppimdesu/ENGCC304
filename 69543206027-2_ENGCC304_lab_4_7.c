#include <stdio.h>

int main() {
    int Num1, Choice, sum;

    scanf("%d", &Choice);
    scanf("%d", &Num1);

    switch (Choice) {
        case 1:
            sum = Num1/100;
            printf(" Result = %d", sum);
            break;
        case 2:
            sum = Num1*1000;
            printf(" Result = %d", sum);
            break;
        default:
            printf("Invalid menu");
    }
}
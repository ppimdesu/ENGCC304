#include <stdio.h>

int main() {
    int Num1,Num2;

    scanf("%d %d", &Num1, &Num2);

    if (Num1 > Num2) {
        printf("First is bigger\n");
    } else if (Num1 < Num2) {

        printf("Second is bigger\n");
    } else {
        printf("Equal\n");
    }

    return 0;
}

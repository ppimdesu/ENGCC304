#include <stdio.h>

int main() {
    int Num1;

    scanf("%d", &Num1);

    if (Num1 >= 10 && Num1 <= 20) {
        printf("In Range");
    } else {
        printf("Out of Range");
    }

    return 0;
}
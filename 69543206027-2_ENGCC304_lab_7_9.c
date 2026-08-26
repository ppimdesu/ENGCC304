#include <stdio.h>

int main() {
    int num1, num2, menu;

    scanf("%d %d", &num1, &num2);

    scanf("%d", &menu);

    if (menu == 1) {
        printf("Result = %d\n", num1 + num2);
    } else if (menu == 2) {
        printf("Result = %d\n", num1 - num2);
    } else {
        printf("Invalid\n");
    }

    return 0;
}
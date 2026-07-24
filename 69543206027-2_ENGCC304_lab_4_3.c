#include <stdio.h>

int main() {
    int num1, num2, sum, choice;

    scanf("%d %d", &num1, &num2);
    scanf("%d", &choice);

    switch (choice)
    {
    case 1:
        sum = num1 + num2;
        printf("Result = %d\n", sum);
        break;
    case 2:
        sum = num1 - num2;
        printf("Result = %d\n", sum);
        break;
    case 3:
        sum = num1 * num2;
        printf("Result = %d\n", sum);
        break;
    default:
        printf("Invalid choice\n");
        break;
    }
}
#include <stdio.h>

int main(){
    int num1, num2, sum, menu;
    scanf("%d %d", &num1, &num2);
    scanf("%d", &menu);

    switch(menu){
        case 1:
            sum = num1 + num2;
            printf("Result = %d", sum);
            break;
        case 2:
            sum = num1 - num2;
            printf("Result = %d", sum);
            break;
        default:
            printf("Invalid");
            break;
    }
    return 0;
}
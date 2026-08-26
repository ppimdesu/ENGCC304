#include <stdio.h>

int main() {
    int col, i, j;

    scanf("%d", &col);

    for(i = 1; i <= col; i++) {
        for(j = 1; j <= col; j++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
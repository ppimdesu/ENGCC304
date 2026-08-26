#include <stdio.h>

int main() {
    int n;

    do{
        scanf("%d", &n);
    }while(n < 1 || n > 5);

    printf("Accepted = %d\n", n);
    return 0;
}
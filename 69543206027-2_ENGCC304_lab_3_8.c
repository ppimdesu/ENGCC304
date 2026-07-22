#include <stdio.h>

int main() {
    int price, membership;

    scanf("%d %d", &price, &membership);

    if (price >= 300 &&  membership == 1) {
        printf("Free Shipping\n");
    } else if (price >= 300 && membership == 0) {
        printf("Free Shipping\n");
    } else if (price < 300 && membership == 1) {
        printf("Free Shipping\n");
    } else {
        printf("Shipping Required\n");
    }

    return 0;
}
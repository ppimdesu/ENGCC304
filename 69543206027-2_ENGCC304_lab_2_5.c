#include <stdio.h>

int main() {
    int width, height, perimeter;

    scanf("%d %d", &width, &height);
    perimeter = 2 * (width + height);

    printf("Perimeter = %d\n", perimeter);

    return 0;
}
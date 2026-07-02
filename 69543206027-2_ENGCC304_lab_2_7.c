#include <stdio.h>

int main() {
    int centimeters, meters;

    scanf("%d", &centimeters);
    meters = centimeters / 100;
    centimeters = centimeters % 100;

    printf("Meter = %d\n", meters);
    printf("Centimeter = %d\n", centimeters);

    return 0;
}
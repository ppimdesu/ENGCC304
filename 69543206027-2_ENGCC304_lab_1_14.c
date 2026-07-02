#include <stdio.h>
int main() {

    char name[50];
    int num;

    scanf("%s %d", name, &num);

    printf("+-----------+\n");
    printf("| %s %d |\n", name, num);
    printf("+-----------+\n");
    return 0;
}
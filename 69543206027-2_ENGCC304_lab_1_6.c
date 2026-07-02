#include <stdio.h>

int main() {
    char scode[100],
         compiler[100],
         program[100];

    scanf("%s %s %s", scode, compiler, program);

    printf("Source Code: %s\n", scode);
    printf("Compiler: %s\n", compiler);
    printf("Program: %s\n", program);

    return 0;
}
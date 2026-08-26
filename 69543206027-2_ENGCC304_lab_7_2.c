#include <stdio.h>

int main() {
    int score;

    scanf("%d", &score);

    if (score < 50){
        printf("Fail\n");
    }else if (score >= 50){
        printf("Pass\n");
    }
    return 0;
}
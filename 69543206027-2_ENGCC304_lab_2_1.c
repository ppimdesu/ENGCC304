#include <stdio.h>

int main() {
    int Student_id, Age;
    char Name[20];

    scanf("%d", &Student_id);
    scanf("%s", Name);
    scanf("%d", &Age);
    
    printf("Student ID: %d\n", Student_id);
    printf("Name: %s\n", Name);
    printf("Age: %d\n", Age);
    
    return 0;
}
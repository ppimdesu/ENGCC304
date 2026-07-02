#include <stdio.h>
#include <fcntl.h> 
#include <io.h>

int main() {
    _setmode(_fileno(stdout), _O_BINARY);

    int student_id;
    char Name[100];
    char Section[100];

    scanf("%d %s %s", &student_id, Name, Section);

    printf("Student ID: %d\n", student_id);
    printf("Nickname: %s\n", Name);
    printf("Section: %s\n", Section);

    return 0;
}
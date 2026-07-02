#include <stdio.h>
#include <fcntl.h> 
#include <io.h>
int main()
{
    _setmode(_fileno(stdout), _O_BINARY);

    char Course[50];
    char Language[50];

    scanf("%s %s", Course, Language);

    printf("Course: %s\n", Course);
    printf("Language: %s\n", Language);
    printf("Week: 1");

    return 0;
}
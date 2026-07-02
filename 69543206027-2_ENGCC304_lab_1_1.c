#include <stdio.h>
<<<<<<< HEAD
#include <fcntl.h> 
#include <io.h>

int main() {
    _setmode(_fileno(stdout), _O_BINARY);
    
    char name[100];
    scanf("%s", name);
    
    printf("Hello, %s\n", name);
    printf("Welcome to C Programming\n");
    
    return 0;
}
=======

int main() {
    char name[50];
    
    scanf("%s", name);
    
    printf("Hello, %s\n", name);

    printf("Welcome to C Programming");

    return 0;
}
>>>>>>> 442320e7b47f27102d0239a9ad133c868a08a167

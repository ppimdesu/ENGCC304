#include <stdio.h>
<<<<<<< HEAD
#include <fcntl.h> 
#include <io.h>

int main() {
    _setmode(_fileno(stdout), _O_BINARY);

    int student_id;
    char Name[100];
    char Section[100];

    // รับข้อมูล 3 ค่า (ไม่มีช่องว่างท้าย scanf เพื่อไม่ให้โปรแกรมค้าง)
    scanf("%d %s %s", &student_id, Name, Section);

    // แสดงผลออกเป็น 3 บรรทัดตามเงื่อนไขของโจทย์
    printf("Student ID: %d\n", student_id);
    printf("Nickname: %s\n", Name);
    printf("Section: %s\n", Section);

    return 0;
}
=======

int main() {
    // แสดงข้อความออกทางหน้าจอ
    printf("Hello, World!\n");
    return 0;
}
>>>>>>> 442320e7b47f27102d0239a9ad133c868a08a167

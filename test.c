#include <stdio.h>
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
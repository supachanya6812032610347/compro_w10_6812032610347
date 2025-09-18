#include <stdio.h>

int main() {
    int n;                  // ตัวแปรเก็บจำนวนนักเรียน
    float score, sum = 0;   // ตัวแปรเก็บคะแนนและผลรวมคะแนน
    float average;          // ตัวแปรเก็บค่าเฉลี่ยคะแนน

    // รับค่าจำนวนนักเรียนจากผู้ใช้
    printf("Enter number of students: ");
    scanf("%d", &n);

    printf("Enter %d student scores (one per line):\n", n);

    // รับคะแนนของนักเรียนแต่ละคนและรวมคะแนน
    for (int i = 1; i <= n; i++) {
        printf("Score %d: ", i);
        scanf("%f", &score);
        sum += score;  // เพิ่มคะแนนเข้าไปในผลรวม
    }

    // คำนวณค่าเฉลี่ย
    average = sum / n;

    // แสดงผลลัพธ์
    printf("\nNumber of students = %d\n", n);
    printf("Average score = %.2f\n", average); // แสดงทศนิยม 2 ตำแหน่ง

    return 0;
}

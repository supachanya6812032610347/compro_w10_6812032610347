#include <stdio.h>

int main() {
    float scores[3][3]; // เก็บคะแนน: [นักเรียน][วิชา]
    float sum_math = 0, sum_physics = 0, sum_chemistry = 0;
    int i;

    // รับคะแนนจากผู้ใช้
    for(i = 0; i < 3; i++) {
        printf("Enter scores for Student %d:\n", i + 1);

        printf("Math: ");
        scanf("%f", &scores[i][0]);

        printf("Physics: ");
        scanf("%f", &scores[i][1]);

        printf("Chemistry: ");
        scanf("%f", &scores[i][2]);
    }

    // แสดงตารางคะแนน
    printf("\nScore Table:\n");
    printf("Student    Math    Physics    Chemistry\n");

    for(i = 0; i < 3; i++) {
        printf("%d         %.2f    %.2f       %.2f\n", i + 1, scores[i][0], scores[i][1], scores[i][2]);

        // รวมคะแนนแต่ละวิชา
        sum_math += scores[i][0];
        sum_physics += scores[i][1];
        sum_chemistry += scores[i][2];
    }

    // แสดงค่าเฉลี่ยของแต่ละวิชา
    printf("\nAverage per subject:\n");
    printf("Math: %.2f\n", sum_math / 3);
    printf("Physics: %.2f\n", sum_physics / 3);
    printf("Chemistry: %.2f\n", sum_chemistry / 3);

    return 0;
}

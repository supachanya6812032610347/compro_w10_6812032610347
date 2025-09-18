#include <stdio.h>
#include <string.h> // สำหรับ strcmp() และ strlen()

int main() {
    char name1[50], name2[50]; // ประกาศตัวแปรสำหรับเก็บชื่อ

    // รับค่าชื่อลูกค้า 2 คน
    printf("Enter name of customer 1: ");
    scanf("%s", name1);

    printf("Enter name of customer 2: ");
    scanf("%s", name2);

    // เปรียบเทียบชื่อทั้งสอง
    if(strcmp(name1, name2) == 0) {
        // กรณีชื่อเหมือนกัน
        printf("Both of your names are the same, which is %s.\n", name1);
        printf("The length of the name is %lu characters.\n", strlen(name1));
    } else {
        // กรณีชื่อไม่เหมือนกัน
        printf("Customer 1: %s (%lu characters)\n", name1, strlen(name1));
        printf("Customer 2: %s (%lu characters)\n", name2, strlen(name2));
    }

    return 0;
}

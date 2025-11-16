#include <stdio.h>
#include <string.h>

int main() {
    char str1[200];
    char str2[100];

    printf("Nhap chuoi thu nhat: ");
    fgets(str1, sizeof(str1), stdin);
    str1[strcspn(str1, "\n")] = 0;

    printf("Nhap chuoi thu hai: ");
    fgets(str2, sizeof(str2), stdin);
    str2[strcspn(str2, "\n")] = 0;

    char ketQua1[300];
    strcpy(ketQua1, str1);
    strcat(ketQua1, str2);
    printf("\nKet qua (dung strcat): %s\n", ketQua1);

    char ketQua2[300];
    int i, j;

    for (i = 0; str1[i] != '\0'; i++) {
        ketQua2[i] = str1[i];
    }

    for (j = 0; str2[j] != '\0'; j++) {
        ketQua2[i + j] = str2[j];
    }

    ketQua2[i + j] = '\0';

    printf("Ket qua (thu cong): %s\n", ketQua2);

    return 0;
}


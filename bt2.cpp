#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char chuoi[100];
    int luaChon;

    printf("Nhap chuoi: ");
    fgets(chuoi, sizeof(chuoi), stdin);

    size_t len = strlen(chuoi);
    if (len > 0 && chuoi[len - 1] == '\n') {
        chuoi[len - 1] = '\0';
    }

    printf("Menu:\n");
    printf("1. Chuyen chuoi thanh CHU HOA\n");
    printf("2. Chuyen chuoi thanh chu thuong\n");
    printf("Nhap lua chon: ");
    scanf("%d", &luaChon);

    if (luaChon == 1) {
        for (int i = 0; chuoi[i] != '\0'; i++) {
            chuoi[i] = toupper(chuoi[i]);
        }
        printf("Chuoi sau khi chuyen: %s\n", chuoi);
    } else if (luaChon == 2) {
        for (int i = 0; chuoi[i] != '\0'; i++) {
            chuoi[i] = tolower(chuoi[i]);
        }
        printf("Chuoi sau khi chuyen: %s\n", chuoi);
    } else {
        printf("Lua chon khong hop le!\n");
    }

    return 0;
}


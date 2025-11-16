#include <stdio.h>
#include <string.h>

int main() {
    char str[200];
    char longest[200];
    int maxLen = 0;

    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = 0;

    char *token = strtok(str, " ");
    while (token != NULL) {
        int len = strlen(token);
        if (len > maxLen) {
            maxLen = len;
            strcpy(longest, token);
        }
        token = strtok(NULL, " ");
    }

    if (maxLen > 0) {
        printf("Tu dai nhat: %s\n", longest);
        printf("Do dai: %d\n", maxLen);
    } else {
        printf("Khong co tu nao trong chuoi!\n");
    }

    return 0;
}


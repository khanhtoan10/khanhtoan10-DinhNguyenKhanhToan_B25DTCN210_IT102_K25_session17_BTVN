#include <stdio.h>
#include <string.h>

int main() {
    char chuoi[100];
    printf("Nhap chuoi: ");
    scanf("%s", chuoi);

    int i, j;
    int length = strlen(chuoi);
    int laPalindrome = 1;

    for (i = 0, j = length - 1; i < j; i++, j--) {
        if (chuoi[i] != chuoi[j]) {
            laPalindrome = 0;
            break;
        }
    }

    if (laPalindrome)
        printf("Là palindrome\n");
    else
        printf("Không phai palindrome\n");

}


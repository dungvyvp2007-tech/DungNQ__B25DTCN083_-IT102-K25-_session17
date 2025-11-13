#include <stdio.h>
#include <string.h>

int main() {
    char s[100], t[100];
    int i, j = 0;
    printf("Nhap chuoi: ");
    fgets(s, sizeof(s), stdin);

    for (i = 0; s[i]; i++) {
        if (s[i] != ' ' && s[i] != '\n')
            t[j++] = (s[i] >= 'A' && s[i] <= 'Z') ? s[i] + 32 : s[i];
    }
    t[j] = '\0';

    for (i = 0, j = strlen(t) - 1; i < j; i++, j--)
        if (t[i] != t[j]) {
            printf("Khong phai palindrome\n");
            return 0;
        }

    printf("La palindrome\n");
    return 0;
}


#include <stdio.h>
int main() {
    char s[100];
    int i;
    printf("Nhap mot so nguyen bat ky: ");
    scanf("%s", s);
    printf("Cac chu so la: ");
    for ( i = 0; s[i] != '\0'; i++) {
        if (s[i] == '-')
            continue;
        printf("%c ", s[i]);
    }
    return 0;
}


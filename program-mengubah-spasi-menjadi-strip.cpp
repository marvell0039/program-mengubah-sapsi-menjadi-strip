#include <stdio.h>

int main() {
    char teks[100];
    int i;

    scanf("%[^\n]", teks);

    for (i = 0; teks[i] != '\0'; i++) {
        if (teks[i] == ' ')
            teks[i] = '-';
    }

    printf("%s\n", teks);
    return 0;
}
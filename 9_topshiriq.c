#include <stdio.h>

int main() {
    char ism[100];
    int i = 1;

    printf("Ismingizni kiriting: ");
    scanf("%99s", ism);

    while (i <= 5) {
        printf("%s\n", ism);
        i++;
    }

    return 0;
}

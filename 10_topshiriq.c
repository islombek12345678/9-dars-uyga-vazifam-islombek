#include <stdio.h>

int main() {
    int yosh;
    int i = 1;

    printf("Yoshingizni kiriting: ");
    scanf("%d", &yosh);

    while (i <= yosh) {
        printf("%d\n", i);
        i++;
    }

    return 0;
}

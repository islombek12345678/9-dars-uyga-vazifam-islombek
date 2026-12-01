#include <stdio.h>

int main() {
    int son;
    int i = 1;

    printf("Bitta son kiriting: ");
    scanf("%d", &son);

    while (i <= 5) {
        printf("%d x %d = %d\n", son, i, son * i);
        i++;
    }

    return 0;
}

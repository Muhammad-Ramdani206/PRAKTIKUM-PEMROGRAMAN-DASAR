#include <stdio.h>

int main() {
    int bil;

    scanf("%d", &bil);

    if (bil >= 80) {
        printf("A", bil);
    } else if (bil >= 70) {
        printf("B", bil);
    } else if (bil >= 60) {
        printf("C", bil);
    } else if (bil >= 50) {
        printf("D", bil);
    } else {
        printf("E", bil);
    }
}
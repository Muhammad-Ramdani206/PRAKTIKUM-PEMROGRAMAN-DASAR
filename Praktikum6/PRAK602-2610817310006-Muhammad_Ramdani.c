#include <stdio.h>

int main() {
    int jumlah_ruang;

    scanf("%d", &jumlah_ruang);

    for (int i = 0; i < jumlah_ruang; i++) {
        int zetsu;
        scanf("%d", &zetsu);

        printf("%d", zetsu * (i + 1));

        if (i < jumlah_ruang - 1) {
            printf(" ");
        }
    }
}
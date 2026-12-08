#include <stdio.h>

int main() {
    int detik;

    scanf("%d", &detik);

    int totalMenit = detik / 60;
    int sisaDetik = detik % 60;
    int menit = totalMenit % 60;
    int totalJam = totalMenit / 60;
    int jam = totalJam % 24;
    int hari = totalJam / 24;

    if (hari > 0) {
        printf("%d hari %02d:%02d:%02d\n", hari, jam, menit, sisaDetik);
    } else {
        printf("%02d:%02d:%02d\n", jam, menit, sisaDetik);
    }
}
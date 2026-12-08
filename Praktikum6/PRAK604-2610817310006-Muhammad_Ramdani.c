#include <stdio.h>
#include <string.h>

int main() {
	char kode[1000];
	char pesan[1000];

	scanf(" %999[^\n]", kode);
	scanf(" %999[^\n]", pesan);

	size_t panjang_kode = strlen(kode);
	size_t panjang_pesan = strlen(pesan);

	if (panjang_kode != panjang_pesan) {
		printf("Panjang kalimat berbeda, pesan palsu");
		return 0;
	}

	int jumlah_bintang = 0;
	int jumlah_pagar = 0;

	for (size_t i = 0; i < panjang_kode; i++) {
		if (kode[i] == ' ' && pesan[i] == ' ') {
			putchar(' ');
		} else if (kode[i] == pesan[i]) {
			putchar('*');
			jumlah_bintang++;
		} else {
			putchar('#');
			jumlah_pagar++;
		}
	}

	printf("\n* = %d\n# = %d\n", jumlah_bintang, jumlah_pagar);

	if (jumlah_bintang >= jumlah_pagar) {
		printf("Pesan Asli");
	} else {
		printf("Pesan Palsu");
	}
}
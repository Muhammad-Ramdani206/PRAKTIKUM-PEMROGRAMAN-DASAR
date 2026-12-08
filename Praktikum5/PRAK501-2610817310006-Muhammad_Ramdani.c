#include <stdio.h>

int max_bilangan(int a, int b, int c, int d) {
	int maksimum = a;

	if (b > maksimum) {
		maksimum = b;
	}
	if (c > maksimum) {
		maksimum = c;
	}
	if (d > maksimum) {
		maksimum = d;
	}

	return maksimum;
}

int main() {
	int a, b, c, d;
	scanf("%d %d %d %d", &a, &b, &c, &d);
	int hasil = max_bilangan(a, b, c, d);
	printf("%d", hasil);
}
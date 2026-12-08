#include <stdio.h>

int main() {
	int n;
	scanf("%d", &n);

	int matriksA[100][100];
	int matriksB[100][100];
	int hasil[100][100] = {0};

	printf("Matriks A\n");
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			scanf("%d", &matriksA[i][j]);
		}
	}

	printf("Matriks B\n");
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			scanf("%d", &matriksB[i][j]);
		}
	}

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			for (int k = 0; k < n; k++) {
				hasil[i][j] += matriksA[i][k] * matriksB[k][j];
			}
		}
	}

	printf("Matriks AXB\n");
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			printf("%d", hasil[i][j]);
			if (j < n - 1) {
				printf(" ");
			}
		}
		printf("\n");
	}
}
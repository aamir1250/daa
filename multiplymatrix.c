#include <stdio.h>

void multiply(int a[2][3], int b[3][2], int res[2][2]) {
	int i, j, k;
	for (i = 0; i < 2; i++) {
		for (j = 0; j < 2; j++) {
			res[i][j] = 0;
			for (k = 0; k < 3; k++) {
				res[i][j] += a[i][k] * b[k][j];
			}
		}
	}
}

void printarray(int a[2][2]) {
	int i, j;
	for (i = 0; i < 2; i++) {
		for (j = 0; j < 2; j++) {
			printf("%d ", a[i][j]);
		}
		printf("\n");
	}
}

int main() {
	int A[2][3] = { {1, 2, 3}, {4, 5, 6} };
	int B[3][2] = { {7, 8}, {9, 10}, {11, 12} };
	int res[2][2];
	multiply(A, B, res);
	printf("Result matrix:\n");
	printarray(res);
	return 0;
}


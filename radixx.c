#include <stdio.h>

void countingSort(int *A, int len, int pos);
void printArray(int *a, int len);
void radixSort(int *a, int len);

void radixSort(int *a, int len) {
	int numlen = 0;
	int max = a[0];
	int i;

	for (i = 1; i < len; i++) {
		if (max < a[i]) max = a[i];
	}
	while (max != 0) {
		numlen++;
		max = max / 10;
	}

	for (i = 1; i <= numlen; i++) {
		countingSort(a, len, i);
	}
}

int main() {
	int a[] = {21, 15, 5, 312, 81, 325, 287};
	int len = sizeof(a) / sizeof(a[0]);
	printArray(a, len);
 	radixSort(a, len);
	printArray(a, len);
	return 0;
}

void printArray(int *a, int len) {
	int i;
	for (i = 0; i < len; i++) {
		printf("%d\t", a[i]);
	}
	printf("\n");
}

void countingSort(int *A, int len, int pos) {
	int C[10] = {0};
	int B[len];
	int i, j;
	for (i = 0; i < len; i++) {
		int p = 0;
        	int q = A[i];
		for (j = 1; j <= pos; j++) {
			p = q % 10;
			q = q / 10;
		}
		C[p]++;
	}
	for (i = 1; i < 10; i++) {
		C[i] = C[i] + C[i - 1];
	}
	for (j = len - 1; j >= 0; j--) {
		int p = 0;
		int q = A[j];
		for (i = 1; i <= pos; i++) {
			p = q % 10;
			q = q / 10;
		}
		B[C[p] - 1] = A[j];
		C[p]--;
	}
	for (i = 0; i < len; i++) {
		A[i] = B[i];
	}
}

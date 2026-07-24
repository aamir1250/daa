#include <stdio.h>
void selectionsort(int*a, int n, int i) {
	int j, min, temp;
	if (i == n - 1) return;
	min = i;
	for (j = i + 1; j < n; j++)
		if (a[j] < a[min]) min = j;
			temp = a[i]; 
			a[i] = a[min]; 
			a[min] = temp;
	selectionsort(a, n, i + 1);
}

int main() {
	int a[] = {5, 2, 9, 1, 5, 6};
	int n = sizeof(a) / sizeof(a[0]), i;
	printf("Original: ");
	for (i = 0; i < n; i++) printf("%d ", a[i]);
	selectionsort(a, n, 0);
	printf("\nSorted: ");
	for (i = 0; i < n; i++) printf("%d ", a[i]);
	 return 0;
}


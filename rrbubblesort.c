#include <stdio.h>
void bubblesort(int a[], int len) {
	int i, temp;
	if (len == 1) return;
	for (i = 0; i < len - 1; i++) {
		if (a[i] > a[i + 1]) {
			temp = a[i];
			a[i] = a[i + 1];
			a[i + 1] = temp;
		}
	}
	bubblesort(a, len - 1);
}

int main() {
	int arr[] = {5, 2, 9, 1, 5, 6};
	int len = sizeof(arr) / sizeof(arr[0]);
	int i;
	printf("Original: ");
	for (i = 0; i < len; i++) printf("%d ", arr[i]);
	bubblesort(arr, len);
	printf("\nSorted: ");
	for (i = 0; i < len; i++) printf("%d ", arr[i]);
	return 0;
}


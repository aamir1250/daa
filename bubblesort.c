#include <stdio.h>
void bubblesort(int *a, int len) {
	int flag = 0;
	int i, j, temp;
	for (i = 1; i < len; i++) {
		flag = 0;
		for (j=1; j < len - i + 1; j++) {
			if (a[j - 1] > a[j]) {
				flag = 1;
				temp = a[j - 1];
				a[j - 1] = a[j];
				a[j] = temp;
			}
		}
		if (flag == 0)
		break;
	}
}

int main() {
	int arr[] = {5, 2, 9, 1, 5, 6};
	int len = sizeof(arr) / sizeof(arr[0]);
	printf("Original array: ");
	for (int i = 0; i < len; i++)
		printf("%d ", arr[i]);
	bubblesort(arr, len);
		printf("\nSorted array: ");
	for (int i = 0; i < len; i++)
		printf("%d ", arr[i]);
	return 0;
}

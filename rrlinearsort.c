#include <stdio.h>

void insert(int a[], int n) {
    int key = a[n - 1], j = n - 2;
    while (j >= 0 && a[j] > key) {
        a[j + 1] = a[j];
        j--;
    }
    a[j + 1] = key;
}

void insertionsort(int a[], int n) {
    if (n <= 1) return;
    insertionsort(a, n - 1);
    insert(a, n);
}

int main() {
    int a[] = {5, 2, 9, 1, 5, 6};
    int n = sizeof(a) / sizeof(a[0]);
    int i;
    printf("Original: ");
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    insertionsort(a, n);
    printf("\nSorted: ");
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    return 0;
}


#include <stdio.h>

int main() {
    int i, j;
    int n;

    printf("Enter value of n: ");
    scanf("%d", &n);

    for(i = 1; i < n; i++) {
        for(j = 1; j < n; j = j + i) {
            printf("hello\n");
        }
    }

    return 0;
}


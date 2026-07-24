#include <stdio.h>
#include <string.h>

int computeHash(char *s, unsigned long n) {
	int sum = 0;
	for (int i = 0; i < n; i++) {
		sum += s[i] - 'a' + 1;
	}
	return sum % 13;
}

int isEqual(char *a, char *b, unsigned int n) {
	for (int i = 0; i < n; i++) {
		if (a[i] != b[i])
			return 0;
	}
	return 1;
}

int rabinkarp(char *str, char *pattern) {
	unsigned int n = strlen(str);
	unsigned int m = strlen(pattern);

	if (m > n) return -1;

	int hashArr[n - m + 1];
	hashArr[0] = computeHash(str, m);
	printf("Substring [0:%d] -> \"%.*s\" | Hash = %d\n", m - 1, m, str, hashArr[0]);

	for (int i = 1; i <= n - m; i++) {
	hashArr[i] = (hashArr[i - 1] - (str[i - 1] - 'a' + 1) + (str[i + m - 1] - 'a' + 1)) % 13;
	if (hashArr[i] < 0) hashArr[i] += 13;
	printf("Substring [%d:%d] -> \"%.*s\" | Hash = %d\n", i, i + m - 1, m, str + i, hashArr[i]);
}

	int patternHash = computeHash(pattern, m);
	printf("\nPattern \"%s\" | Hash = %d\n\n", pattern, patternHash);

	for (int i = 0; i <= n - m; i++) {
		if (hashArr[i] == patternHash && isEqual(pattern, str + i, m)) {
			printf("match found at index %d (hash = %d)\n", i, hashArr[i]);
			return i;
		}
	}

	printf("pattern not found\n");
	return -1;
}

int main() {
	char *str = "aaabbbbccccddddeeee";
	char *pattern = "eeee";

	int result = rabinkarp(str, pattern);

	if (result == -1) {
		printf("Not found\n");
	} else {
		printf("Found at index %d\n", result);
	}

	return 0;
}


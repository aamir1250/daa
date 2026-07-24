#include<stdio.h>
void smmr(int i , int j , int a[j+1][j+1] , int b[j+1][j+1] , int c[j+1][j+1]){
	if((j-1)==0){
		c[i][j]=a[i][j] * b[i][j];
	}else{
		c[i][j] = smmr(i,j/2,a,b,c)+smmr((i+1)/2,j,a,b,c);
		c[i][j+1] = smmr(i,(j/2)+1,a,b,c) + smmr((i+1)/2,(j/2)+1,a,b,c);
		c[i+1][j] = smmr((i+1)/2,j/2,a,b,c) + smmr((i+1)/2,(j/2)+1,a,b,c);
		c[i+1][j+1] = smmr((i+1)/2,(j/2)+1,a,b,c) + smmr((i+1)/2,j,a,b,c);
	}
	return i,j;
}

int main() {
	int a[3][3] = { {1, 2, 3}, {4, 5, 6}, {7, 8, 9} };
	int b[3][3] = { {9, 8, 7}, {6, 5, 4}, {3, 2, 1} };
	int c[3][3] = {0};
	int i = 0, j = 0;
	smmr(i, j, a, b, c);
	printf("Result Matrix:\n");
	for (i = 0; i < 3; i++) {
		for (j = 0; j < 3; j++) {
			printf("%d ", c[i][j]);
		}
		printf("\n");
	}
	return 0;
}


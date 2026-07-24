#include<stdio.h>
void insertionsort(int*a, int len){
	int i,j,key;
	for(j=1;j<len;j++){
		key=a[j];
		i=j-1;
		while(i>=0 && a[i]>key){
			a[i+1]=a[i];
			i--;
		}
		a[i+1]=key;
	}
}
void printarray(int*a,int len){
	int i;
	for(i=0;i<len;i++){
		printf("%d\t",a[i]);
	}
	printf("\n");
}
int main() {
	int a[] = {5, 2, 9, 1, 3};
	int n = sizeof(a) / sizeof(a[0]);
	insertionsort(a, n);
	printarray(a, n);
}

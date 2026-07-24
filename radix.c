#include<stdio.h>
void radixSort(int*a,int len){
	int numlen=0;int quo=0;
	int max=a[0];
	int i;
	for(i=1;i<len;i++){
		if(max<a[i])max=a[i];
	}
	while(max !=0){
		numlen++;
		max=max/10;
	}
	for(i=1;i<=numlen;i++){
		CountingSort(a,len,i);
	}
}
int main(){
	int a[]={213, 415, 225, 312, 821, 325, 287};
	int len=sizeof(a)/sizeof(a[0]);
	PrintArray(a,len);
	radixSort(a,len);
	PrintArray(a,len);
	return 0;
}
void printArray(int*a,int len){
	int i;
	for(i=0;i<len;i++){
		printf("%d\t",a[i]);
	}
	printf("\n");
}
void countingSort(int*A,int len,int pos){
	int C[10]={0};
	int B[len]; initialise B with 0s.
	int i,j;
	for(i=0;i<len;i++){
		int p=0;
		int q=A[i];
		for(j=1;j<=pos;j++){
			p=q % 10;
			q=q / 10;
		}
		C[p]++;
	}
	for(i=1;i<10;i++){
		C[i]=C[i]+C[i-1];
	}
	for(j=len-1;j>=0;j--){
		int p=0;
		int q=a[i];
		for(j=1;j<=pos;j++){
			p=q % 10;
			q=q/10;
		}
		B[C[p]-1]=A[j];
		C[p]--;
	}
	for(i=0;i<len;i++){
		A[i]=B[i];
	}
}

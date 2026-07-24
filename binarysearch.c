#include<stdio.h>
int binarysearch(int*a,int left,int right,int data) {
	int mid;
	while(left <= right ){;
		mid=(left+right)/2;
		if(data==a[mid]){
			return mid;
		}else if(data<a[mid]){
			right=mid-1;
		}else{
			left=mid+1;
		}
	return -1 ;
}
        
int main() {
	int a[] = {1,3,5,7,9};
	int n = 5, key = 7;
	int index = binarysearch(a, 0, n-1, key);
	if(index != -1) printf("Found at index %d\n", index);
	else printf("not found\n");
	return 0;
}

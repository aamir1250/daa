#include<stdio.h>
#include<limits.h>
void merge(int*a,int si,int mid,int li){
	int n1=mid-si+1;
	int n2=li-mid;
	int left[n1+1];
	int right[n2+1];
	int i,j;
	for(i=1;i<=n1;i++){
		left[i-1]=a[si+i-1];
	}
	for(j=1;j<=n2;j++){
		right[j-1]=a[mid+j];
	}
	left[n1]=INT_MAX;
	right[n2]=INT_MAX;
	i=0;
	j=0;
	int k;
	for(k=si;k<=li;k++){
		if(left[i]<=right[j]){
			a[k]=left[i];
			i++;
		}else{
			a[k]=right[j];
			j++;
		}
	}
}

void mergesort(int*a,int si,int li){
	if(si<li){
		int mid=(si+li)/2;
		mergesort(a,si,mid);
		mergesort(a,mid+1,li);
		merge(a,si,mid,li);
	}
}


#include <stdio.h>

int main() {
    int a[] = {5, 2, 8, 1, 3};
    int n = sizeof(a) / sizeof(a[0]);
    int i;

    printf("Before sorting: ");
    for(i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");

    mergesort(a, 0, n-1);

    printf("After sorting:  ");
    for(i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");

    return 0;
}


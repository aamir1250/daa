#include<stdio.h>

void sumarray(int r,int c,int a[r][c],int b[r][c],int res[r][c]){
	int i,j;
	for(i=0;i<r;i++){
		for(j=0;j<c;j++){
			res[i][j]=a[i][j]+b[i][j];
		}
	}
}

void printarray(int r, int c, int a[r][c]){
	int i,j;
	for(i=0;i<r;i++){
		for(j=0;j<c;j++){
			printf("%d ",a[i][j]);
		}
	}
	printf("\n");
}

int main(int argc, char** argv){
	int td1[3][4]={{2,4,6,8},{1,3,9,5},{7,8,10,15}};
	int td2[3][4]={{2,4,6,8},{1,2,9,5},{7,8,10,15}};
	int row=sizeof(td1) / sizeof(td1[0]);
	int col=sizeof(td1[0]) / sizeof(td1[0][0]);

	int result[3][4];
	sumarray(row,col,td1,td2,result);
	printarray(row,col,result);
        return 0;
}


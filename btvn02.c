#include <stdio.h>

void countEvenOdd(int *arr, int n, int *tai, int *xiu){
	for(int i=0;i<n;i++){
		if(*(arr+i)%2==0){
			(*tai)++;
		} else 
		(*xiu)++;
	} 
} 
int main() {
	int arr[100],n,tai=0,xiu=0;
	printf("Nhap so phan tu: ");
	scanf("%d",&n);
	for(int i=0;i<n;i++){
		printf("Nhap so phan tu thu %d: ",i+1);
		scanf("%d",&arr[i]); 
	} 
	countEvenOdd(arr,n,&tai,&xiu); 
	printf("So so chan la: %d\n",tai); 
		printf("So so le la: %d\n",xiu);
	return 0; 
} 

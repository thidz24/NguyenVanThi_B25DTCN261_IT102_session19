#include <stdio.h>

float  average(int *arr,int n){
	float result=0;
	for(int i=0;i<n;i++){
		result += *(arr+i); 
	}
	return result/n; 
} 
int main() {
	int arr[100],n; 
	printf("Nhap so phan tu: ");
	scanf("%d",&n);
	for(int i=0;i<n;i++){
		printf("nhap so phan tu thu %d: ",i+1);
		scanf("%d",&arr[i]); 
	} 
		printf("so trung binh cua mang la: %.2f",average(arr,n));
	return 0; 
} 

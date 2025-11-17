#include <stdio.h>
  
void findMax(int*arr[],int n){
	int max=arr[0];
	for(int i=0;i<n;i++){
		if(arr[i]>max) max = arr[i]; 
	}
	printf("Max = %d",max); 
} 
int main() {
	int arr[100],n; 
	printf("Nhap so phan tu: ");
	scanf("%d",&n); 
	for(int i=0;i<n;i++){
		printf("Nhap phan thu %d: ",i+1);
		scanf("%d",&arr[i]); 
	} 
	findMax(arr,n);
	return 0; 
} 

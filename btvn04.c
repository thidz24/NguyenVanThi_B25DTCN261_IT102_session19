#include <stdio.h>

int countValue(int *arr,int n,int x){
	int count =0; 
	for(int i=0;i<n;i++){
		if(*(arr+i)==x)
		count++; 
	} 
	return count; 
}  
int main() {
	int arr[100],n,x;
	printf("Nhap so phan tu: ");
	scanf("%d",&n);
	for(int i=0;i<n;i++){
		printf("Nhap phan tu thu %d: ",i+1);
		scanf("%d",&arr[i]); 
	} 
	printf("Nhap gia tri can tim: ");
	scanf("%d",&x);
	if(countValue(arr,n,x))
	printf("So lan xuat hien cua %d la %d\n",x,countValue(arr,n,x));
	else
	printf("khong tim thay"); 
	return 0; 
} 

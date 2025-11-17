#include <stdio.h>

void copyArray(int *str,int *dest,int n){
	for(int i=0;i<n;i++){
		*(dest+i)=*(str+i);
	} 
} 
int main() {
	int str[100],dest[100],n;
	printf("Nhap so phan tu: ");
	scanf("%d",&n);
	printf("Nhap mang thu : "); 
	for(int i=0;i<n;i++){
		scanf("%d",&str[i]); 
	} 
	copyArray(str,dest,n);
	printf("Mang da duoc sao chep la: ");
	for(int i=0;i<n;i++){
		printf("%d ",dest[i]); 
	} 
	
	return 0; 
} 

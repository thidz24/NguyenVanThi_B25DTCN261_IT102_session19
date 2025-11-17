#include <stdio.h>

int compareArrays(int *a,int *b,int n){
	for(int i=0;i<n;i++){
		if(*(a+i)!=*(b+i)) 
		return 0; 
	} 
	return 1; 
} 
int main() {
	int a[100],n,b[100];
	printf("Nhap so phan tu: ");
	scanf("%d",&n);
	printf("Nhap mang cua a: "); 
	for(int i=0;i<n;i++){
		scanf("%d",&a[i] ); 
	} 
	printf("Nhap mang cua b: ");
	for(int i=0;i<n;i++){
		scanf("%d",&b[i]); 
	} 
	if(compareArrays(a,b,n))
	printf("Hai mang giong nhau");
	else 
	printf("Hai mang khac nhau");
	return 0; 
} 

#include <stdio.h>

// Nhap vao so phan tu va tung phan tu
void Enter(int *arr,int *n){
	printf("Nhap so phan tu: ");
	scanf("%d",n);
	for(int i=0;i<*n;i++){
		printf("Nhap phan tu thu %d: ",i+1);
		scanf("%d",arr+i); 
	} 
} 
// Hien thi cac phan tu trong mang
void Show(int *arr,int *n){
	printf("Mang la: ");
	for(int i=0;i<n;i++){
		printf(" %d",*(arr+i)); 
	} 
} 
// Tinh tong cac phan tu trong mang
int All_sum(int *arr,int *n){
	int sum=0;
	for(int i=0;i<n;i++){
		sum += *(arr+i); 
	} 
	return sum; 
} 
// Hien thi cac phan tu lon nhat
void show_max(int *arr,int *n){
	int max = *arr;
	for(int i=0;i<n;i++){
		if(*(arr+i)>max) max = *(arr+i); 
	} 
	printf("Phan tu lon nhat la %d",max); 
} 
int main() {
	int arr[100],n=0,choice;
	do{
	printf("+____________________Menu____________________+\n");
	printf("1. Nhap vao so phan tu va tung phan tu\n");
	printf("2. Hien thi cac phan tu trong mang\n");
	printf("3. Tinh do dai mang\n");
	printf("4. Tinh tong cac phan tu trong mang\n");
	printf("5. Hien thi phan tu lon nhat\n");
	printf("6. Thoat\n");
	printf("Moi ban lua chon: ");
	scanf("%d",&choice);
	switch(choice){
		case 1:
		Enter(arr,&n);
		break;
		case 2:
		Show(arr,n);
		break;
		case 3:
		printf("Do dai mang la: %d",n);
		break;
		case 4:
		printf("Tong cac phan tu trong mang la: %d",All_sum(arr,n));
		break;
		case 5:
		show_max(arr,n); 
		break;
		case 6:
		printf("Thoat chuong trinh...");
		break;
		default:
		printf("Loi khong tim thay lua chon"); 
	} 
}while(choice != 6);
	return 0; 
} 

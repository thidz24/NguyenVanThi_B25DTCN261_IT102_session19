#include <stdio.h>

#define MAX 100

// Nhap mang
void Enter(int *arr, int *n){
    printf("Nhap so phan tu: ");
    scanf("%d", n);

    for(int i = 0; i < *n; i++){
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", arr + i);
    }
}

// In các so chan
void printEven(int *arr, int n){
    printf("Cac so chan: ");
    for(int i = 0; i < n; i++){
        if(*(arr + i) % 2 == 0)
            printf("%d ", *(arr + i));
    }
    printf("\n");
}

// Kiem tra so nguyên tu 
int isPrime(int x){
    if(x < 2) return 0;
    for(int i = 2; i * i <= x; i++){
        if(x % i == 0) return 0;
    }
    return 1;
}

// In so nguyên tu 
void printPrime(int *arr, int n){
    printf("Cac so nguyen to: ");
    for(int i = 0; i < n; i++){
        if(isPrime(*(arr + i)))
            printf("%d ", *(arr + i));
    }
    printf("\n");
}

// Ðao nguoc mang
void reverseArray(int *arr, int n){
    int l = 0, r = n - 1;
    while(l < r){
        int temp = *(arr + l);
        *(arr + l) = *(arr + r);
        *(arr + r) = temp;
        l++;
        r--;
    }
    printf("Mang da duoc dao nguoc!\n");
}

// Sap xep tang dan
void sortAsc(int *arr, int n){
    for(int i = 0; i < n - 1; i++){
        for(int j = i + 1; j < n; j++){
            if(*(arr + i) > *(arr + j)){
                int temp = *(arr + i);
                *(arr + i) = *(arr + j);
                *(arr + j) = temp;
            }
        }
    }
    printf("Mang da sap xep tang dan!\n");
}

// Sap xep giam dan
void sortDesc(int *arr, int n){
    for(int i = 0; i < n - 1; i++){
        for(int j = i + 1; j < n; j++){
            if(*(arr + i) < *(arr + j)){
                int temp = *(arr + i);
                *(arr + i) = *(arr + j);
                *(arr + j) = temp;
            }
        }
    }
    printf("Mang da sap xep giam dan!\n");
}

// Tim kiem phan tu 
void searchElement(int *arr, int n){
    int x;
    printf("Nhap phan tu can tim: ");
    scanf("%d", &x);

    for(int i = 0; i < n; i++){
        if(*(arr + i) == x){
            printf("Tim thay %d tai vi tri %d\n", x, i);
            return;
        }
    }
    printf("Khong tim thay!\n");
}

int main(){
    int arr[MAX], n = 0;
    int choice;

    do {
        printf("\n========== MENU ==========\n");
        printf("1. Nhap vao so phan tu va tung phan tu\n");
        printf("2. In ra cac phan tu la so chan\n");
        printf("3. In ra cac phan tu la so nguyen to\n");
        printf("4. Dao nguoc mang\n");
        printf("5. Sap xep mang\n");
        printf("6. Tim kiem phan tu trong mang\n");
        printf("7. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        switch(choice){
            case 1:
                Enter(arr, &n);
                break;

            case 2:
                printEven(arr, n);
                break;

            case 3:
                printPrime(arr, n);
                break;

            case 4:
                reverseArray(arr, n);
                break;

            case 5: {
                int sub;
                printf("\n--- MENU SAP XEP ---\n");
                printf("1. Tang dan\n");
                printf("2. Giam dan\n");
                printf("Lua chon: ");
                scanf("%d", &sub);

                if(sub == 1) sortAsc(arr, n);
                else if(sub == 2) sortDesc(arr, n);
                else printf("Lua chon khong hop le!\n");
                break;
            }

            case 6:
                searchElement(arr, n);
                break;

            case 7:
                printf("Thoat chuong trinh...\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
        }

    } while(choice != 7);

    return 0;
}


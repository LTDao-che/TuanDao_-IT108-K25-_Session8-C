#include <stdio.h>
#include <stdlib.h> 

int is_prime(int n) {
    if (n <= 1) {
        return 0;
    }
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return 0;
        }
    }
    return 1;
}

int main() {
    int n;
    
    printf("Nhap so luong phan tu cua mang: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("So luong phan tu khong hop le.\n");
        return 1;
    }
    
    int *arr = (int *)malloc(n * sizeof(int));
    if (arr == NULL) {
        printf("Loi cap phat bo nho.\n");
        return 1;
    }
    
    printf("\nBat dau nhap cac phan tu:\n");
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu arr[%d]: ", i);
        if (scanf("%d", &arr[i]) != 1) {
            printf("Loi nhap lieu! Vui long nhap so nguyen.\n");
            free(arr);
            return 1;
        }
    }
    
    printf("\nMang sau khi nhap la : ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    
    printf("Cac so nguyen to trong mang la : ");
    int found_prime = 0;
    for (int i = 0; i < n; i++) {
        if (is_prime(arr[i])) {
            printf("%d ", arr[i]);
            found_prime = 1;
        }
    }
    
    if (!found_prime) {
        printf("Khong co so nguyen to nao.");
    }
    
    printf("\n");
    
    free(arr);
    return 0;
}

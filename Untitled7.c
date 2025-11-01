#include <stdio.h>

int main() {
    int n;
    
    printf("Nhap so luong phan tu cua mang: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("So phan tu khong hop le.\n");
        return 1;
    }
    
    int arr[n];
    int inputValue;
    
    printf("\nBat dau nhap cac phan tu (Chi chap nhan so le).\n");
    
    for (int i = 0; i < n; i++) {
        do {
            printf("Nhap phan tu thu %d: ", i + 1);
            if (scanf("%d", &inputValue) != 1) {
                printf("Loi nhap lieu! Vui long nhap so nguyen.\n");
                while(getchar() != '\n'); 
                inputValue = 0;
                continue;
            }
            
            if (inputValue % 2 == 0) {
                printf("Loi: Chi chap nhan so LE. Vui long nhap lai.\n");
            }
            
        } while (inputValue % 2 == 0); 
        
        arr[i] = inputValue;
    }
    
    printf("\nMang da nhap (gom toan so le): \n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    
    return 0;
}

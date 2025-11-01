#include <stdio.h>
#include <stdlib.h> 

int main() {
    int rows, cols; 
    int **matrix; 

    printf("Nhap so hang (rows): ");
    if (scanf("%d", &rows) != 1 || rows <= 0) {
        printf("So hang khong hop le.\n");
        return 1;
    }
    
    printf("Nhap so cot (cols): ");
    if (scanf("%d", &cols) != 1 || cols <= 0) {
        printf("So cot khong hop le.\n");
        return 1;
    }
    
    matrix = (int **)malloc(rows * sizeof(int *));
    if (matrix == NULL) {
        printf("Loi cap phat bo nho.\n");
        return 1;
    }

    for (int i = 0; i < rows; i++) {
        matrix[i] = (int *)malloc(cols * sizeof(int));
        if (matrix[i] == NULL) {
            printf("Loi cap phat bo nho cho hang %d.\n", i);
            for (int j = 0; j < i; j++) {
                free(matrix[j]);
            }
            free(matrix);
            return 1;
        }
    }

    printf("\nNhap cac phan tu cua ma tran:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("Nhap phan tu [%d][%d]: ", i, j);
            if (scanf("%d", &matrix[i][j]) != 1) {
                printf("Loi nhap lieu! Vui long nhap so nguyen.\n");
                for (int r = 0; r < rows; r++) free(matrix[r]);
                free(matrix);
                return 1;
            }
        }
    }

    printf("\nMa tran sau khi nhap la:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d ", matrix[i][j]); 
        }
        printf("\n");
    }

    
    printf("\nCac phan tu nam tren duong bien cua ma tran la:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            
            if (i == 0 || i == rows - 1 || j == 0 || j == cols - 1) {
                printf("%d ", matrix[i][j]); 
            } else {
                // In khoang trang de giu dang ma tran
                printf("  "); 
            }
        }
        printf("\n");
    }

    for (int i = 0; i < rows; i++) {
        free(matrix[i]);
    }
    free(matrix);
    
    return 0;
}


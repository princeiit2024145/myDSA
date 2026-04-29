#include <stdio.h>
#include <stdlib.h>

#define MAX 128  
void add(int n, int A[MAX][MAX], int B[MAX][MAX], int C[MAX][MAX]) {
    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            C[i][j] = A[i][j] + B[i][j];
}
void sub(int n, int A[MAX][MAX], int B[MAX][MAX], int C[MAX][MAX]) {
    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            C[i][j] = A[i][j] - B[i][j];
}
void strassen(int n, int A[MAX][MAX], int B[MAX][MAX], int C[MAX][MAX]) {
    if(n==1) {
        C[0][0] = A[0][0]*B[0][0];
        return;
    }

    int k = n/2;
    int A11[MAX][MAX], A12[MAX][MAX], A21[MAX][MAX], A22[MAX][MAX];
    int B11[MAX][MAX], B12[MAX][MAX], B21[MAX][MAX], B22[MAX][MAX];
    int M1[MAX][MAX], M2[MAX][MAX], M3[MAX][MAX], M4[MAX][MAX], M5[MAX][MAX], M6[MAX][MAX], M7[MAX][MAX];
    int temp1[MAX][MAX], temp2[MAX][MAX], C11[MAX][MAX], C12[MAX][MAX], C21[MAX][MAX], C22[MAX][MAX];

    for(int i=0;i<k;i++)
        for(int j=0;j<k;j++) {
            A11[i][j] = A[i][j];
            A12[i][j] = A[i][j+k];
            A21[i][j] = A[i+k][j];
            A22[i][j] = A[i+k][j+k];
            
            B11[i][j] = B[i][j];
            B12[i][j] = B[i][j+k];
            B21[i][j] = B[i+k][j];
            B22[i][j] = B[i+k][j+k];
        }

    add(k, A11, A22, temp1);
    add(k, B11, B22, temp2);
    strassen(k, temp1, temp2, M1);

    add(k, A21, A22, temp1);
    strassen(k, temp1, B11, M2);

    sub(k, B12, B22, temp1);
    strassen(k, A11, temp1, M3);

    sub(k, B21, B11, temp1);
    strassen(k, A22, temp1, M4);

    add(k, A11, A12, temp1);
    strassen(k, temp1, B22, M5);

    sub(k, A21, A11, temp1);
    add(k, B11, B12, temp2);
    strassen(k, temp1, temp2, M6);

    sub(k, A12, A22, temp1);
    add(k, B21, B22, temp2);
    strassen(k, temp1, temp2, M7);

    add(k, M1, M4, temp1);
    sub(k, temp1, M5, temp2);
    add(k, temp2, M7, C11);

    add(k, M3, M5, C12);

    add(k, M2, M4, C21);

    sub(k, M1, M2, temp1);
    add(k, temp1, M3, temp2);
    add(k, temp2, M6, C22);

    for(int i=0;i<k;i++)
        for(int j=0;j<k;j++) {
            C[i][j] = C11[i][j];
            C[i][j+k] = C12[i][j];
            C[i+k][j] = C21[i][j];
            C[i+k][j+k] = C22[i][j];
        }
}

void printMatrix(int n, int A[MAX][MAX]) {
    for(int i=0;i<n;i++) {
        for(int j=0;j<n;j++)
            printf("%d ", A[i][j]);
        printf("\n");
    }
}

int main() {
    int n;
    printf("Enter order of square matrices (power of 2): ");
    scanf("%d",&n);

    int A[MAX][MAX], B[MAX][MAX], C[MAX][MAX];
    printf("Enter matrix A:\n");
    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            scanf("%d",&A[i][j]);

    printf("Enter matrix B:\n");
    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            scanf("%d",&B[i][j]);

    strassen(n,A,B,C);

    printf("Resultant Matrix C:\n");
    printMatrix(n,C);

    return 0;
}

#include <stdio.h>

void input(int a[2][2]) {
    for(int i=0;i<2;i++) {
        for(int j=0;j<2;j++) {
            printf("Enter element [%d][%d]: ", i, j);
            scanf("%d", &a[i][j]);
        }
    }
}

void display(int a[2][2]) {
    for(int i=0;i<2;i++) {
        for(int j=0;j<2;j++) {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
}

void add(int a[2][2], int b[2][2]) {
    int result[2][2];

    for(int i=0;i<2;i++) {
        for(int j=0;j<2;j++) {
            result[i][j] = a[i][j] + b[i][j];
        }
    }

    printf("\nAddition Result:\n");
    display(result);
}

void multiply(int a[2][2], int b[2][2]) {
    int result[2][2];

    for(int i=0;i<2;i++) {
        for(int j=0;j<2;j++) {
            result[i][j] = 0;
            for(int k=0;k<2;k++) {
                result[i][j] += a[i][k] * b[k][j];
            }
        }
    }

    printf("\nMultiplication Result:\n");
    display(result);
}

void transpose(int a[2][2]) {
    int t[2][2];

    for(int i=0;i<2;i++) {
        for(int j=0;j<2;j++) {
            t[j][i] = a[i][j];
        }
    }

    printf("\nTranspose:\n");
    display(t);
}

int main() {
    int a[2][2], b[2][2];

    printf("Enter Matrix A:\n");
    input(a);

    printf("Enter Matrix B:\n");
    input(b);

    printf("\nMatrix A:\n");
    display(a);

    printf("\nMatrix B:\n");
    display(b);

    add(a,b);
    multiply(a,b);
    transpose(a);

    return 0;
}

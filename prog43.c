#include<stdio.h>

void multiply(int a[10][10], int b[10][10], int c[10][10], int m, int n, int p, int q) {
    int i, j, k;
    if(n != p) {
        printf("Matrices cannot be multiplied.\n");
        return;
    }
    for(i = 0; i < m; i++) {
        for(j = 0; j < q; j++) {
            c[i][j] = 0;
            for(k = 0; k < n; k++) {
                c[i][j] += a[i][k] * b[k][j];
            }
        }
    }
    printf("The product of the two matrices is:\n");
    for(i = 0; i < m; i++) {
        for(j = 0; j < q; j++) {
            printf("%d ", c[i][j]);
        }
        printf("\n");
    }
}

void transpose(int c[10][10], int m, int n) {
    int i, j;
    printf("The transpose of the resultant matrix is:\n");
    for(j = 0; j < n; j++) {
        for(i = 0; i < m; i++) {
            printf("%d ", c[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int a[10][10], b[10][10], c[10][10];
    int m, n, p, q, i, j;
    printf("Enter the number of rows and columns of the first matrix:\n");
    scanf("%d %d", &m, &n);
    printf("Enter the number of rows and columns of the second matrix:\n");
    scanf("%d %d", &p, &q);

    if(n != p) {
        printf("Matrices cannot be multiplied.\n");
        return 0;
    }

    printf("Enter the elements of the first matrix:\n");
    for(i = 0; i < m; i++) {
        for(j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }
    printf("Enter the elements of the second matrix:\n");
    for(i = 0; i < p; i++) {
        for(j = 0; j < q; j++) {
            scanf("%d", &b[i][j]);
        }
    }

    multiply(a, b, c, m, n, p, q);
    transpose(c, m, q);

    return 0;
}
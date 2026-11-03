#include <stdio.h>

#define MAX 10

/* Multiplica a * b e guarda em res (N x N) */
void multiplica(double a[MAX][MAX],
                double b[MAX][MAX],
                double res[MAX][MAX],
                int n) {
    int i, j, l;

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            res[i][j] = 0.0;
            for (l = 0; l < n; l++) {
                res[i][j] += a[i][l] * b[l][j];
            }
        }
    }
}

int main(void) {
    double a[MAX][MAX], resultado[MAX][MAX], temp[MAX][MAX];
    int n, k, i, j, p;

    scanf("%d", &n);
    scanf("%d", &k);

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%lf", &a[i][j]);
        }
    }

    /* resultado começa como A (A^1) */
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            resultado[i][j] = a[i][j];
        }
    }

    /* multiplica por A mais (k - 1) vezes */
    for (p = 2; p <= k; p++) {
        multiplica(resultado, a, temp, n);
        for (i = 0; i < n; i++) {
            for (j = 0; j < n; j++) {
                resultado[i][j] = temp[i][j];
            }
        }
    }

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            if (j > 0) {
                printf(" ");
            }
            printf("%.3f", resultado[i][j]);
        }
        printf("\n");
    }

    return 0;
}
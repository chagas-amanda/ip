#include <stdio.h>

int ehPermutacao(int m[500][500], int n) {
    int i, j, uns;

    /* cada linha: exatamente um 1 e o resto 0 */
    for (i = 0; i < n; i++) {
        uns = 0;
        for (j = 0; j < n; j++) {
            if (m[i][j] == 1) {
                uns++;
            }
            else if (m[i][j] != 0) {
                return 0;
            }
        }
        if (uns != 1) {
            return 0;
        }
    }

    /* cada coluna: exatamente um 1 */
    for (j = 0; j < n; j++) {
        uns = 0;
        for (i = 0; i < n; i++) {
            if (m[i][j] == 1) {
                uns++;
            }
        }
        if (uns != 1) {
            return 0;
        }
    }

    return 1;
}

int main(void) {
    static int m[500][500];
    int n, i, j, soma = 0;

    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &m[i][j]);
            soma += m[i][j];
        }
    }

    printf("%d\n", n);
    if (ehPermutacao(m, n)) {
        printf("PERMUTACAO\n");
    }
    else {
        printf("NAO EH PERMUTACAO\n");
    }
    printf("%d\n", soma);

    return 0;
}

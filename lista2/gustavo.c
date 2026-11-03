#include <stdio.h>
#include <stdlib.h>

/*int main() {
    int *pi = NULL;
    int n, i, M, qM;
    scanf("%d", &n);
    if (n < 1) return 0;
    pi = (int *)malloc(n * sizeof(int));
    if (pi == NULL) {
        printf("mem insuficiente");
        for (i = 0; i < n; i++) {
            return 0;
        }
    }
    for (i = 0; i < n; i++) {
        scanf("%d", &pi[i]);

        M = pi[0];
        qM = pi[1];
        if (qM > M) {
            t = qM;
            qM = M;
            M = t;
        }
        if (pi[i] > M) {
            qM = M;
            M = pi[i];
        }
        else if (pi[i] > qM) {
            qM = p[i];
        }
    }
    printf("M:%d\n qM:%d\n", M, qM);
    free(pi)
        :

          return 0;
}
// acima da media

int main() {
    int n;
    int i;
    int *v;
    double m = 0, soma = 0;

    scanf("%d", &n);
    v = malloc(n * sizeof(int));
    if (v == NULL) {
        printf("erro de memoria\n");
        return 0;
    } /*Se o malloc falhar, ele retorna NULL. Mas antes de testar
     se ele falhou, você já tentou usar o v em um scanf.
      O que acontece se o programa tentar ler algo em um
      ponteiro que falhou? O teste do NULL deve vir
      imediatamente após o malloc, antes de qualquer outra coisa.
      for (i = 0; i < n; i++) {
        scanf("%d ", &v[i]);
    }

    for (i = 0; i < n; i++) {
        soma += v[i];
    }

    m = soma / n;
    printf("Media = %.2f\n", m);

    for (i = 0; i < n; i++) {
        if (v[i] > m) printf("%d", v[i]);
        else printf("Nenhum\n");
    }

    free(v);

    return 0;
}

// transposta dinamica

int **cria_matriz(int linhas, int colunas) {
    int i;
    int **mt;

    mt = malloc(linhas * sizeof(int *));
    for (i = 0; i < linhas; i++) {
        mt[i] = malloc(colunas * sizeof(int)); // pq n int *?
    }
    return mt;
}
void destroi_matriz(int **m, int linhas) { // mor,decore.
int i;

    for (i = 0; i < linhas; i++) {
        free(m[i]);
    }
    free(m);
}

int main() {
    int m, n;
    int **mt;
    int **matrizT;
    int i, j;
    int **a;

    scanf("%d%d", &m, &n);

    mt = cria_matriz(m, n);

    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &mt[i][j]);
        }
    }
    matrizT = cria_matriz(n, m);
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            matrizT[j][i] = mt[i][j];
        }
    }
    for (i = 0; i < n; i++) {
        for (j = 0; j < m; j++) {
            printf("%d ", matrizT[i][j]);
        }
        printf("\n");
    }

    destroi_matriz(mt, m);
    destroi_matriz(matrizT, n);

    return 0;
}
// Triângulo de Pascal sem desperdício// eu genuinamente odeio essa matéria
misericordia

int main() {
    int n;
    int **m;
    int i, j;

    scanf("%d", &n);

    m = malloc(n * sizeof(int *));

    for (i = 0; i < n; i++) {
        m[i] = malloc((i + 1) * sizeof(int));
    }

    for (i = 0; i < n; i++) {
        m[i][0] = 1;
        m[i][i] = 1;
        for (j = 0; j < i + 1; j++) {
            if (j > 0 && j < i) {
                m[i][j] = m[i - 1][j - 1] + m[i - 1][j];
            }
        }
        for (j = 0; j <= i; j++) {
            printf("%d ", m[i][j]);
        }
        printf("\n");
    }

    for (i = 0; i < n; i++) {
        free(m[i]);
    }
    free(m);
    return 0;
}
//  Matriz mágica
// Uma matriz quadrada é mágica se a soma de cada linha,
// a soma de cada coluna e a soma das duas diagonais são todas iguais
int main(_) {
    int n;
    int **m;
    int i, j;
    int somaL = 0, somaC = 0;
    int somaD = 0, somaDS = 0;
    int temp = 0;
    int magica = 1;

    scanf("%d", &n);

    if (n < 1 || n > 10) {
        printf("dimensao invalida\n");
        return 0;
    }

    // Alocando a matriz
    m = malloc(n * sizeof(int *));

    for (i = 0; i < n; i++) {
        m[i] = malloc(n * sizeof(int));
    }

    // Lendo a matriz
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &m[i][j]);
        }
    }

    // Calculando e comparando as linhas
    for (i = 0; i < n; i++) {
        somaL = 0;

        for (j = 0; j < n; j++) {
            somaL += m[i][j];
        }

        if (i == 0) {
            temp = somaL;
        }
        else if (somaL != temp) {
            magica = 0;
        }
    }

    // Calculando e comparando as colunas
    for (j = 0; j < n; j++) {
        somaC = 0;

        for (i = 0; i < n; i++) {
            somaC += m[i][j];
        }

        if (somaC != temp) {
            magica = 0;
        }
    }

    // Diagonal principal
    for (i = 0; i < n; i++) {
        somaD += m[i][i];
    }

    // Diagonal secundaria
    for (i = 0; i < n; i++) {
        somaDS += m[i][n - 1 - i];
    }

    if (somaD != temp || somaDS != temp) {
        magica = 0;
    }

    if (magica == 1) {
        printf("magica\n");
    }
    else {
        printf("nao magica\n");
    }

    // Liberando a memoria
    for (i = 0; i < n; i++) {
        free(m[i]);
    }

    free(m);

    return 0;
}
    */
// Leitura sem saber o tamanho

int main() {
    int *v;
    int capacidade = 2; // qnts cabem no veotr
    int quantidade = 0; // qnts armazenados
    int numero;         // usuario digita
    int i, j;

    scanf("%d", &numero);
    v = malloc(capacidade * sizeof(int));

    while (numero != -1) {
        if (capacidade == quantidade) {
            capacidade *= 2;
            int *temp = realloc(v, capacidade * sizeof(int));
            if (temp == NULL) {
                printf("erro de alocacao\n");
                free(v);
                return 0;
            }
            v = temp;
        }
    }
    v[quantidade] = numero;
    quantidade++;
    scanf("%d", &numero);

    int distintos = 0;
    for (i = 0; i < quantidade; i++) {
        int repetido = 0;
        for (j = 0; j < i; j++) {
            if (v[j] == v[i]) {
                repetido = 1;
                break;
            }
        }
        if (!repetido) distintos++;
    }

    printf("Total lidos: %d\n", quantidade);
    printf("Distintos: %d\n", distintos);

    // imprime os distintos na ordem da primeira aparição
    int primeiro = 1;
    for (i = 0; i < quantidade; i++) {
        int repetido = 0;
        for (j = 0; j < i; j++) {
            if (v[j] == v[i]) {
                repetido = 1;
                break;
            }
        }
        if (!repetido) {
            if (!primeiro) printf(" ");
            printf("%d", v[i]);
            primeiro = 0;
        }
    }
    printf("\n");

    free(v);

    return 0;
}

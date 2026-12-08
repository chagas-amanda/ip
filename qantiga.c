#include <stdio.h>
#include <stdlib.h>

typedef struct {
    char nome[100];
    int tempo; // Tempo total na prova em minutos
    int idade; // Idade do participante
} Corredor;

int comparar(const void *a, const void *b) {
    const Corredor *c1 = (const Corredor *)a;
    const Corredor *c2 = (const Corredor *)b;

    if (c1->tempo != c2->tempo) return c1->tempo - c2->tempo;
    return c2->idade - c1->idade;
}

int main() {
    int n;
    scanf("%d", &n);

    Corredor *vet = (Corredor *)malloc(n * sizeof(Corredor));
    if (vet == NULL) {
        return 1;
    }

    for (int i = 0; i < n; i++) {
        scanf("%d %d %[^\n]", &vet[i].tempo, &vet[i].idade, vet[i].nome);
    }

    for (int i = 0; i < 3; i++) {
        printf("%d Lugar: %s (%d min, %d anos)\n",
               i + 1,
               vet[i].nome,
               vet[i].tempo,
               vet[i].idade);
    }

    free(vet);
    return 0;
}

typedef struct {
    double ph;
    int umidade;    // porcentagem (0 a 100)
    int cultivavel; // 1 (sim) ou 0 (nao)
} Setor;

int main() {
    int n, m;
    int i, j;
    int media = 0;
    int qtd = 0;
    double total = 0;

    scanf("%d%d", &n, &m);

    Setor **mat = malloc(n * sizeof(Setor *));

    for (i = 0; i < n; i++) {
        mat[i] = calloc(m, sizeof(Setor));
    }

    for (i = 0; i < n * m; i++) {
        for (j = 0; j < m; j++) {
            scanf("%f%d%d", &mat[i]->ph, &mat[i]->umidade, &mat[i]->cultivavel);
        }
    }
    for (i = 0; i < n * m; i++) {
        for (j = 0; j < m; j++) {
            if (mat[i][j].ph >= 6.0 && mat[i][j].ph <= 7.0) {
                media += mat[i][j].umidade;
                qtd++;
                printf("%d", media);
            }
        }
    }
    total = media / qtd;
    printf("Linha de maior potencial: %d\n", );
    printf("Umidade media em solo ideal: %.1lf%%\n", total);

    for (i = 0; i < n; i++) {
        free(mat[i]);
    }
    free(mat);
    return 0;
}

typedef struct {
    int matricula;
    int idade;
    int numFilhos;
    char sexo;
    double salario;
} FUNCIONARIO;

int main() {
    int i;
    int n;
    double mediaI = 0, mediaF = 0, mediaS = 0;
    int cont1 = 0, cont2 = 0, cont3 = 0, cont4 = 0;

    scanf("%d", &n);
    FUNCIONARIO *vet = (FUNCIONARIO *)malloc(n * sizeof(FUNCIONARIO));
    if (vet == NULL) {
        return 1;
    }

    for (i = 0; i < n; i++) {
        scanf("%d %d %d %c %lf",
              &vet[i].matricula,
              &vet[i].idade,
              &vet[i].numFilhos,
              &vet[i].sexo,
              &vet[i].salario);
    }

    for (i = 0; i < n; i++) {
        mediaI += (double)vet[i].idade / (double)n;
        mediaF += (double)vet[i].numFilhos / (double)n;
        mediaS += (double)vet[i].salario / (double)n;
    }

    for (i = 0; i < n; i++) {
        if (vet[i].idade > mediaI && vet[i].salario > 3600) {
            cont1++;
        }
        if (vet[i].sexo == 'F' && vet[i].numFilhos > mediaF) {
            cont2++;
        }
        if (vet[i].sexo == 'M' && vet[i].numFilhos > mediaF) {
            cont3++;
        }
        if (vet[i].idade > 47 &&
            vet[i].salario / (vet[i].numFilhos + 1) < 2400) {
            cont4++;
        }
    }
    printf("%d\n", cont1);
    printf("%d\n", cont2);
    printf("%d\n", cont3);
    printf("%d\n", cont4);

    free(vet);

    return 0;
}

typedef struct {
    int numJogo;
    int numero[6];
} CARTELA;

typedef struct {
    int nJogo;
    int num[6];
} SORTEIO;

int main() {
    int n, i, j, k, cont, achou;
    int acertos[6];
    SORTEIO s;

    while (scanf("%d", &n) == 1) {
        CARTELA *vet = (CARTELA *)malloc(n * sizeof(CARTELA));
        if (vet == NULL) {
            return 1;
        }

        /* leitura das apostas */
        for (i = 0; i < n; i++) {
            scanf("%d", &vet[i].numJogo);
            for (j = 0; j < 6; j++) {
                scanf("%d", &vet[i].numero[j]);
            }
        }

        /* leitura do sorteio */
        scanf("%d", &s.nJogo);
        for (j = 0; j < 6; j++) {
            scanf("%d", &s.num[j]);
        }

        achou = 0;

        for (i = 0; i < n; i++) {
            cont = 0;
            for (j = 0; j < 6; j++) {
                for (k = 0; k < 6; k++) {
                    if (vet[i].numero[j] == s.num[k]) {
                        acertos[cont] = vet[i].numero[j];
                        cont++;
                    }
                }
            }

            if (cont >= 4) {
                achou = 1;
                if (cont == 4) printf("QUADRA %d:", vet[i].numJogo);
                else if (cont == 5) printf("QUINA %d:", vet[i].numJogo);
                else printf("SENA %d:", vet[i].numJogo);

                for (j = 0; j < cont; j++) {
                    printf(" %d", acertos[j]);
                }
                printf("\n");
            }
        }

        if (!achou) {
            printf("NENHUMA CARTELA PREMIADA PARA O CONCURSO %d\n", s.nJogo);
        }

        free(vet);
    }

    return 0;
}

typedef struct {
    int likes;
    int retweets;
    int mencoes;
} Interacao;

int main() {
    int N, M, i, j, u1, u2, l, r, m;

    scanf("%d", &N);
    scanf("%d", &M);

    Interacao ***mat = (Interacao ***)malloc(N * sizeof(Interacao **));
    if (mat == NULL) exit(1);

    for (i = 0; i < N; i++) {
        mat[i] = (Interacao **)malloc(N * sizeof(Interacao *));
        if (mat[i] == NULL) exit(1);
        for (j = 0; j < N; j++) {
            mat[i][j] = NULL;
        }
    }

    for (i = 0; i < M; i++) {
        scanf("%d %d %d %d %d", &u1, &u2, &l, &r, &m);
        if (mat[u1][u2] == NULL) {
            mat[u1][u2] = (Interacao *)malloc(sizeof(Interacao));
            if (mat[u1][u2] == NULL) exit(1);
        }
        mat[u1][u2]->likes = l;
        mat[u1][u2]->retweets = r;
        mat[u1][u2]->mencoes = m;
    }

    for (i = 0; i < N; i++) {
        int tl = 0, tr = 0, tm = 0;
        for (j = 0; j < N; j++) {
            if (mat[i][j] != NULL) {
                tl += mat[i][j]->likes;
                tr += mat[i][j]->retweets;
                tm += mat[i][j]->mencoes;
            }
        }
        printf("Usuario %d - num. likes feitos: %d, num. retweets feitos: %d e "
               "num. mencoes feitos: %d\n",
               i,
               tl,
               tr,
               tm);
    }

    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            if (mat[i][j] != NULL) free(mat[i][j]);
        }
        free(mat[i]);
    }
    free(mat);

    return 0;
}
O texto do enunciado também fala em slots vazios e médias por usuário,
    mas a seção Saída só pede uma linha por usuário.Se
        o seu professor quiser esses valores,
    é só contar quantas células são !=
        NULL(vazios = N * N - ocupadas) e dividir os totais por N.

        typedef struct {
    char nome[100];
    int tempo;
    int idade;
} Corredor;

int comparar(const void *a, const void *b) {
    const Corredor *x = (const Corredor *)a;
    const Corredor *y = (const Corredor *)b;
    if (x->tempo != y->tempo) return x->tempo - y->tempo;
    return y->idade - x->idade;
}

int main() {
    int n, i;

    scanf("%d", &n);
    Corredor *v = (Corredor *)malloc(n * sizeof(Corredor));
    if (v == NULL) return 1;

    for (i = 0; i < n; i++) {
        scanf("%d %d %[^\n]", &v[i].tempo, &v[i].idade, v[i].nome);
    }

    qsort(v, n, sizeof(Corredor), comparar);

    for (i = 0; i < 3; i++) {
        printf("%d Lugar: %s (%d min, %d anos)\n",
               i + 1,
               v[i].nome,
               v[i].tempo,
               v[i].idade);
    }

    free(v);
    return 0;
}

O % [^\n] lê o resto da linha,
    então funciona com nomes compostos.No empate de tempo,
    a maior idade vem na frente.

    typedef struct {
    double soma_temperaturas;
    int qtd_leituras;
} Sensor;

int main() {
    int N, i, id;
    double temp;

    scanf("%d", &N);
    Sensor *v = (Sensor *)malloc(N * sizeof(Sensor));
    if (v == NULL) return 1;

    for (i = 0; i < N; i++) {
        v[i].soma_temperaturas = 0;
        v[i].qtd_leituras = 0;
    }

    while (scanf("%d %lf", &id, &temp) == 2) {
        v[id].soma_temperaturas += temp;
        v[id].qtd_leituras++;
    }

    for (i = 0; i < N; i++) {
        if (v[i].qtd_leituras > 0) {
            printf("Sensor %d: %.2f C\n",
                   i,
                   v[i].soma_temperaturas / v[i].qtd_leituras);
        }
    }

    int alerta = 0;
    printf("Alerta:");
    for (i = 0; i < N; i++) {
        if (v[i].qtd_leituras > 0 &&
            v[i].soma_temperaturas / v[i].qtd_leituras > 35.0) {
            printf(" %d", i);
            alerta = 1;
        }
    }
    if (!alerta) printf(" Nenhum");
    printf("\n");

    free(v);
    return 0;
}

typedef struct {
    double ph;
    int umidade;
    int cultivavel;
} Setor;

int main() {
    int N, M, i, j;

    scanf("%d %d", &N, &M);

    Setor **mat = (Setor **)malloc(N * sizeof(Setor *));
    if (mat == NULL) return 1;
    for (i = 0; i < N; i++) {
        mat[i] = (Setor *)malloc(M * sizeof(Setor));
        if (mat[i] == NULL) return 1;
    }

    int melhorLinha = 0, melhorQtd = -1;
    int somaUmidade = 0, qtdIdeal = 0;

    for (i = 0; i < N; i++) {
        int qtd = 0;
        for (j = 0; j < M; j++) {
            scanf("%lf %d %d",
                  &mat[i][j].ph,
                  &mat[i][j].umidade,
                  &mat[i][j].cultivavel);
            if (mat[i][j].cultivavel == 1) qtd++;
            if (mat[i][j].ph >= 6.0 && mat[i][j].ph <= 7.0) {
                somaUmidade += mat[i][j].umidade;
                qtdIdeal++;
            }
        }
        if (qtd > melhorQtd) {
            melhorQtd = qtd;
            melhorLinha = i;
        }
    }

    double media = 0.0;
    if (qtdIdeal > 0) media = (double)somaUmidade / qtdIdeal;

    printf("Linha de maior potencial: %d\n", melhorLinha);
    printf("Umidade media em solo ideal: %.1f%%\n", media);

    for (i = 0; i < N; i++)
        free(mat[i]);
    free(mat);

    return 0;
}
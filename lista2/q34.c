#include <stdio.h>

int m[1000][1000];

int main() {
    int n;
    int i, j, k;
    int aux;

    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &m[i][j]);
        }
    }
    for (j = 0; j < n; j++) {
        for (i = 0; i < n - 1; i++) { // Quando chego na última posição (n - 1),
                                      // só sobrou um elemento,
            // e ele já está no lugar certo, porque todos os outros menores já
            // foram para o começo
            int pos = i;
            for (k = i + 1; k < n;
                 k++) { // o que falta olhar é de i + 1 até o fim
                if (m[k][j] < m[pos][j]) {
                    pos = k;
                } // o pos guarda a posição do menor valor encontrado até agora,
                // e essa posição muda conforme a busca avança.
            }
            int aux = m[i][j];
            m[i][j] = m[pos][j];
            m[pos][j] = aux;
        }
    }
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            if (j > 0) printf(" ");
            printf("%d", m[i][j]);
        }
        printf("\n");
    }

    return 0;
}
/*void ler_imprimir(int a[MAX][MAX], int n, int m) {
    for (int i=0; i<n; i++)
        for (int j=0; j<m; j++)
            scanf("%d", &a[i][j]);
    for (int i=0; i<n; i++) {
        for (int j=0; j<m; j++) printf("%d ", a[i][j]);
        printf("\\n");
    }
}

 Calcule a soma de todos os elementos de uma matriz. /
int soma_total(int a[MAX][MAX], int n, int m) {
    int s=0;
    for (int i=0; i<n; i++)
        for (int j=0; j<m; j++) s += a[i][j];
    return s;
}

/* Calcule e apresente a soma dos elementos de cada linha. /
void somas_linhas(int a[MAX][MAX], int n, int m) {
    for (int i=0; i<n; i++) {
        int s=0;
        for (int j=0; j<m; j++) s += a[i][j];
        printf("Linha %d: %d\\n", i, s);
    }
}

/* Conte, em cada linha, quantos elementos são pares. /
void pares_por_linha(int a[MAX][MAX], int n, int m) {
    for (int i=0; i<n; i++) {
        int qtd=0;
        for (int j=0; j<m; j++) if (a[i][j] % 2 == 0) qtd++;
        printf("Linha %d: %d pares\\n", i, qtd);
    }
}

/* Encontre a linha com a maior soma. Em caso de empate, escolha a primeira
linha. * int linha_maior_soma(int a[MAX][MAX], int n, int m) { int melhor=0,
maior=-2147483647; for (int i=0; i<n; i++) { int s=0; for (int j=0; j<m; j++) s
+= a[i][j]; if (i==0 || s>maior) { maior=s; melhor=i; }
    }
    return melhor;
}

/* Calcule a soma de cada coluna da matriz. *
void somas_colunas(int a[MAX][MAX], int n, int m) {
    for (int j=0; j<m; j++) {
        int s=0;
        for (int i=0; i<n; i++) s += a[i][j];
        printf("Coluna %d: %d\\n", j, s);
    }
}

/* Encontre o maior elemento da matriz e informe sua posição; considere a
primeira ocorrência. * void maior_posicao(int a[MAX][MAX], int n, int m) { int
maior=a[0][0], li=0, co=0; for (int i=0; i<n; i++) for (int j=0; j<m; j++) if
(a[i][j] > maior) { maior=a[i][j]; li=i; co=j; } printf("Maior=%d em
[%d][%d]\\n", maior, li, co);
}

/* Leia um inteiro X e conte quantas vezes ele aparece na matriz. *
int contar_x(int a[MAX][MAX], int n, int m, int x) {
    int qtd=0;
    for (int i=0; i<n; i++)
        for (int j=0; j<m; j++) if (a[i][j]==x) qtd++;
    return qtd;
}

/* Em uma matriz quadrada, imprima os elementos das diagonais principal e
secundária. * void diagonais(int a[MAX][MAX], int n) { printf("Principal: ");
    for (int i=0; i<n; i++) printf("%d ", a[i][i]);
    printf("\\nSecundaria: ");
    for (int i=0; i<n; i++) printf("%d ", a[i][n-1-i]);
    printf("\\n");
}

/* Construa a transposta de uma matriz retangular e imprima a nova matriz. *
void transposta(int a[MAX][MAX], int t[MAX][MAX], int n, int m) {
    for (int i=0; i<n; i++)
        for (int j=0; j<m; j++) t[j][i]=a[i][j];
    for (int i=0; i<m; i++) {
        for (int j=0; j<n; j++) printf("%d ", t[i][j]);
        printf("\\n");
    }
}

/* Copie uma matriz para outra invertendo a ordem das colunas de cada linha. *
void espelho_colunas(int a[MAX][MAX], int b[MAX][MAX], int n, int m) {
    for (int i=0; i<n; i++)
        for (int j=0; j<m; j++) b[i][j]=a[i][m-1-j];
}

/* Observe uma região 2x2 e determine quantos de seus quatro valores são iguais
a 1. * int uns_2x2(int a[20][20], int i, int j) { return (a[i][j]==1) +
(a[i][j+1]==1) + (a[i+1][j]==1) + (a[i+1][j+1]==1);
}

/* Verifique se os quatro elementos de uma região 2x2 são iguais entre si. *
int quatro_iguais(int a[20][20], int i, int j) {
    return a[i][j]==a[i][j+1] &&
           a[i][j]==a[i+1][j] &&
           a[i][j]==a[i+1][j+1];
}

/* Em uma matriz de zeros e uns, conte regiões 2x2 com exatamente três valores
iguais a 1. *
int regioes_tres_uns(int a[20][20], int n, int m) {
    int qtd = 0;
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < m - 1; j++)
            if (uns_2x2(a, i, j) == 3) qtd++;
    return qtd;
}

/* Localize a primeira região 2x2 cujas duas diagonais tenham valores iguais,
mas diferentes entre si: a[i][j] == a[i+1][j+1], a[i][j+1] == a[i+1][j], e os
dois valores das diagonais não são iguais. * int primeira_regiao_diagonais(int
a[20][20], int n, int m, int *linha, int *coluna) { for (int i=0; i<n-1; i++)
        for (int j=0; j<m-1; j++)
            if (a[i][j]==a[i+1][j+1] &&
                a[i][j+1]==a[i+1][j] &&
                a[i][j]!=a[i][j+1]) {
                *linha=i; *coluna=j; return 1;
            }
    return 0;
}

/* Conte grupos de três elementos consecutivos e iguais em uma mesma linha;
sobreposições contam. * int trincas_iguais_linha(int a[20][20], int n, int m) {
    int qtd=0;
    for (int i=0; i<n; i++)
        for (int j=0; j+2<m; j++)
            if (a[i][j]==a[i][j+1] && a[i][j]==a[i][j+2]) qtd++;
    return qtd;
}

/* Encontre posições que são picos locais: maiores que os vizinhos imediatos de
cima, baixo, esquerda e direita. Só posições internas podem ser picos com quatro
vizinhos. * void picos(int a[20][20], int n, int m) { for (int i=1; i<n-1; i++)
        for (int j=1; j<m-1; j++)
            if (a[i][j]>a[i-1][j] && a[i][j]>a[i+1][j] &&
                a[i][j]>a[i][j-1] && a[i][j]>a[i][j+1])
                printf("Pico %d em [%d][%d]\\n",a[i][j],i,j);
}

/* Verifique se todos os elementos da borda externa são iguais a zero. *
int borda_zero(int a[20][20], int n, int m) {
    for (int i=0; i<n; i++)
        for (int j=0; j<m; j++)
            if ((i==0 || i==n-1 || j==0 || j==m-1) && a[i][j]!=0)
                return 0;
    return 1;
}

/* Em uma matriz quadrada, verifique se os valores são simétricos em relação à
diagonal principal. * int simetrica(int a[20][20], int n) { for (int i=0; i<n;
i++) for (int j=i+1; j<n; j++) if (a[i][j]!=a[j][i]) return 0; return 1;
}

#include <stdio.h>
#include <stdlib.h>

/* Declare um ponteiro para int inicializado com NULL.
   int *p = NULL;
   NULL indica que o ponteiro não aponta, neste momento, para uma área válida.
*/

/* Leia N, crie um vetor com malloc, leia N valores, imprima-os e libere a
memória. * int ler_vetor_dinamico(void) { int n; if (scanf("%d",&n)!=1 || n<0)
return 1; int *v = malloc((size_t)n * sizeof *v); if (n>0 && v==NULL) return 1;
    for (int i=0; i<n; i++) scanf("%d",&v[i]);
    for (int i=0; i<n; i++) printf("%d ",v[i]);
    printf("\\n");
    free(v);
    return 0;
}

/* Crie um segundo vetor dinâmico com o dobro de cada elemento do primeiro, sem
alterar o original. * int *dobrar_vetor(const int *v, int n) { int
*d=malloc((size_t)n*sizeof *d); if (n>0 && d==NULL) return NULL; for (int i=0;
i<n; i++) d[i]=2*v[i]; return d;
}

/* Em um vetor dinâmico, calcule a média aritmética usando double. *
double media_vetor(const int *v, int n) {
    if (n<=0) return 0.0;
    double soma=0.0;
    for (int i=0; i<n; i++) soma+=v[i];
    return soma/n;
}

/* Conte quantos elementos de um vetor dinâmico são múltiplos de 3. *
int multiplos_tres(const int *v, int n) {
    int qtd=0;
    for (int i=0; i<n; i++) if (v[i]%3==0) qtd++;
    return qtd;
}

/* Crie um vetor com calloc e observe seus valores antes de preenchê-lo. *
int *vetor_zerado(int n) {
    return calloc((size_t)n, sizeof(int));
}

/* Utilize realloc para ampliar um vetor de 3 para 5 inteiros, preservando os
valores antigos. * int ampliar(void) { int *v=malloc(3*sizeof *v); if (!v)
return 1; v[0]=10; v[1]=20; v[2]=30; int *aux=realloc(v,5*sizeof *v); if (!aux)
{ free(v); return 1; } v=aux; v[3]=40; v[4]=50; for (int i=0; i<5; i++)
printf("%d ",v[i]); printf("\\n"); free(v); return 0;
}

/* Aloque uma matriz N x M com int** e uma alocação para cada linha; crie também
a função de liberação. * int **criar_matriz(int n, int m) { if (n<=0 || m<=0)
return NULL; int **a=malloc((size_t)n*sizeof *a); if (!a) return NULL; for (int
i=0; i<n; i++) { a[i]=malloc((size_t)m*sizeof *a[i]); if (!a[i]) { for (int k=0;
k<i; k++) free(a[k]); free(a); return NULL;
        }
    }
    return a;
}
void liberar_matriz(int **a, int n) {
    if (!a) return;
    for (int i=0; i<n; i++) free(a[i]);
    free(a);
}

/* Leia e imprima a matriz dinâmica. *
void ler_imprimir_dinamica(int **a, int n, int m) {
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            scanf("%d", &a[i][j]);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++)
            printf("%d ", a[i][j]);
        printf("\\n");
    }
}

/* Crie uma segunda matriz dinâmica com o triplo de cada elemento, preservando a
original. * int **triplicar_matriz(int **a, int n, int m) { int
**b=criar_matriz(n,m); if (!b) return NULL; for (int i=0; i<n; i++) for (int
j=0; j<m; j++) b[i][j]=3*a[i][j]; return b;
}

/* Crie uma função void que receba um valor e três ponteiros para int e
multiplique o valor por 2, 10 e 25. * void multiplicar_tres(int valor, int
*dobro, int *dez, int *vinte_cinco) { if (dobro) *dobro=valor*2; if (dez)
*dez=valor*10; if (vinte_cinco) *vinte_cinco=valor*25;
}
/* Ponteiros permitem que a função escreva nas variáveis do chamador. */

/* Implemente void somar(int *vetor, int n, int *resultado) para somar os
elementos do vetor. * void somar(int *vetor, int n, int *resultado) {
    *resultado=0;
    for (int i=0; i<n; i++) *resultado+=vetor[i];
}

/* Retorne um novo vetor dinâmico contendo apenas os elementos pares, sem
alterar o original. Se não houver pares, retorne NULL e deixe a quantidade igual
a zero. * int *somente_pares(const int *v, int n, int *qtd) { *qtd=0; for (int
i=0; i<n; i++) if (v[i]%2==0) (*qtd)++; if (*qtd==0) return NULL; int
*p=malloc((size_t)(*qtd)*sizeof *p); if (!p) { *qtd=0; return NULL; } int k=0;
    for (int i=0; i<n; i++) if (v[i]%2==0) p[k++]=v[i];
    return p;
}

/* Receba uma matriz dinâmica e calcule, por ponteiros, a quantidade de
negativos e de zeros. * void contar_negativos_zeros(int **a, int n, int m, int
*negativos, int *zeros) { *negativos=0; *zeros=0; for (int i=0; i<n; i++) for
(int j=0; j<m; j++) { if (a[i][j]<0) (*negativos)++; if (a[i][j]==0) (*zeros)++;
        }
}

int **m = malloc(linhas * sizeof(int *));      // (A)
for (int i = 0; i < linhas; i++)
    m[i] = malloc(colunas * sizeof(int));


    int *tmp = realloc(v, 6 * sizeof(*v));   // 1) chama

if (tmp == NULL) {                       // 2) olha o resultado
    free(v);                             //    falhou: a sala antiga ainda é
sua, devolva return 1;
}
v = tmp;                                 // 3) deu certo: atualiza a chave

int **tmp = realloc(m, 5 * sizeof(*m));      // lista passa de 3 para 5 chaves
if (tmp == NULL) {
    /* falhou: m ainda vale, libera tudo e sai *
}
m = tmp;

for (int i = 3; i < 5; i++)                  // só as novas: 3 e 4
    m[i] = malloc(colunas * sizeof(int));    // aluga a sala da linha nova
*/
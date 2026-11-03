#include <stdio.h>
#include <stdlib.h>

#define MAXCH 2048

int findchar(char *str, char ch) {
    int i = 0;
    while (*str != '\0' && *str != ch) {
        i++;
    }
    if (*str == '\0') return -1;
    return i;
}
char *extract(char *str, char *sub, char *sep) {
    int i;
    char *__str = str;

    // desprezar separadores
    while (*str != '\0') {
        while (findchar(sep, *__str) != -1)
            __str++;
    }

    /*
    i = 0;
     while (sep[i] != '\0' && *str != sep[i])
         i++;

     if (sep[i] != '\0') __str++;
     else break;
 }
   */
    return NULL;
}

int main() {
    char str[MAXCH + 1];
    char sub[MAXCH + 1];
    int r, d;
    char *pc = NULL;
    scanf("%[^\n]%*c", &str);

    while (1) {
        pc = extract(str, sub, " .,!?()[]{}");
        d = (int)(pc - str);
    }

    return 0;
}
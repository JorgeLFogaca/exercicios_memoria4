#include <stdio.h>
#include <stdlib.h>

int main() {

    int qtd;
    int *matriculas;

    printf("Quantidade de alunos: ");
    scanf("%d", &qtd);

    // alocando memória dinamicamente
    matriculas = malloc(qtd * sizeof(int));

    // verificar se a alocação funcionou
    if (matriculas == NULL) {
        printf("Erro ao alocar memoria.\n");
        return 1;
    }

    // preenchendo o array
    for(int i = 0; i < qtd; i++) {
        matriculas[i] = 1000 + i;
    }

    // imprimindo as matriculas
    printf("\nMatriculas dos alunos:\n");
    for(int i = 0; i < qtd; i++) {
        printf("%d\n", matriculas[i]);
    }

    // liberando memória
    free(matriculas);

    return 0;
}
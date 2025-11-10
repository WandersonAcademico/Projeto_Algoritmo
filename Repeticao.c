/**
 * @file main.c
 * @brief Arquivo principal do projeto $$PROJECT_NAME$$.
 * @author Wanderson Cordeiro
 * @date $$DATE$$
 */
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
/* Faça um programa que leia um valor inteiro entre 1 e 12, inclusive. Correspondente a este valor,
deve ser apresentado como resposta o mês do ano por extenso, em português (sem acentuação
e caracteres especiais), com a primeira letra maiúscula.
Exemplo: se o usuário digitar 10, o programa deve exibir: Outubro */

int main()
{
    printf("--- Questao ---\n\n");

///-----while-------------------
    int a = 0;
    while(a < 10){
        printf("a%d ", a);
        a++;
    }
    printf("\n");
///-----do-while-------------------
    int e = 0;
    do{
        printf("e%d ", e);
        e++;
    }
    while(e < 10);
    printf("\n");
///-----for-------------------
    int i;
    for(i = 0; i < 10; i++){
        printf("i%d ", i);
    }
    printf("\n");

    return 0;
}

/**
 * @file main.c
 * @brief Arquivo principal do projeto $$PROJECT_NAME$$.
 * @author Wanderson Cordeiro
 * @date $$DATE$$
 */
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
/* contagem de 0 a 9 */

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

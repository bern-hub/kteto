#include <stdio.h>

int main(void){

    int fatorial(int x);
    int numero, resultado;

    printf("Digite um numero inteiro: ");
    scanf("%i", &numero);

    resultado = fatorial(numero);

    printf("O fatorial eh %i", resultado);


    system("pause");
    return 0;
}
int fatorial(int x){

    int resultado;

    if(x == 0){
        resultado = 1;
    }else{
        resultado = x * fatorial(x-1);
                   /*ex: x = 3 => 3 * fatorial(3-1)*/
                   /*                 x = 2 => 2 * fatorial(2-1)*/
                   /*                              x = 1 => 1 * fatorial(1-1)*/
                   /*                                           x = 0 (break)*/
                   /*     resultado = 3 * 2 * 1 * 1 */
    }

    return resultado;
}
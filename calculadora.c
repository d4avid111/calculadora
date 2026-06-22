#include<stdio.h>

int main(){

    int a, b, resultado;
    char sinal;

    printf("digite um valor\n");
    scanf("%d", &a);

    printf("\nescolha um sinal para a operacao:\n+, -, *, /\n");
    scanf(" %c", &sinal);

    printf("digite o segundo valor\n");
    scanf("%d", &b);

    switch (sinal)
    {
    case '+':
        resultado = a + b;
        printf("resultado: %d\n", resultado);
        break;

    case '-':
        resultado = a - b;
        printf("resultado: %d\n", resultado);
        break;

     case '*':
        resultado = a * b;
        printf("resultado: %d\n", resultado);
        break;

     case '/':
        resultado = a / b;
        printf("resultado: %d\n", resultado);
        break;

    default: 
    printf("Erro: '%c' nao eh um operador valido!\n", sinal);
    }

    
}
   
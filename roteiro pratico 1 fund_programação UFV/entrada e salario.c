#include<stdio.h>

int main (){
    int ano;
    float salario;

    printf("Informe o ano o qual entrou na empresa\n");
    scanf("%d", &ano);

    printf("Informe o seu salario\n");
    scanf("%f" , &salario);

    printf("O ano de entrada e o salario sao respectivamente %d e %.2f\n", ano , salario);

    return 0;
}

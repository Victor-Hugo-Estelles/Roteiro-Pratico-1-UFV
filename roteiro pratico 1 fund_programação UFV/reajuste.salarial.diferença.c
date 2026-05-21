#include<stdio.h>

int main (){
    float salario, novo_salario, diferenca;

    printf("Informe seu salario\n");
    scanf("%f",&salario);

    novo_salario = salario*1.25;

    printf("O novo salario e de %.2f\n", novo_salario);

    diferenca = novo_salario - salario;

    printf("O valor da diferenca e de %.2f\n", diferenca);





    return 0;
}

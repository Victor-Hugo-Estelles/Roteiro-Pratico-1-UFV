#include<stdio.h>                                                                                   //biblioteca padrão de C

int main (){
    char conceito;                                                                                  //char para guardar textos
    float nota;                                                                                     //variavel float para numeros qubrados

    printf("Entre com o conceito e a nota do aluno\n");                                             //pedir ao usario a entrada de dados
    scanf("%c %f", &conceito, &nota);                                                               //ler a entrada de dados
    printf("A o conceito e nota do aluno sao respectivamente %c e  %.2f \n", conceito, nota);       // saida conforme os dados informados


    return 0;
}

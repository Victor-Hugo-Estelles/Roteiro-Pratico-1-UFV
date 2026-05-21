#include<stdio.h>

int main (){

    float n1, n2, n3, n4, n5, media;

    printf("Entre com as notas\n");
    scanf("%f %f %f %f %f" , &n1 , &n2 , &n3, &n4, &n5);

    media = (n1 + n2 + n3 + n4 + n5)/5;

    printf("A media do aluno foi de %f", media);





    return 0;
}

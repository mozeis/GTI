#include <stdio.h>
#include <math.h>

int main() {
    char nome[100];
    float nota1, nota2, media;

    printf("Digite seu nome: ");
    scanf("%99[^\n]", nome);

    printf("Digite a primeira nota: ");
    scanf("%f", &nota1);

    printf("Digite a segunda nota: ");
    scanf("%f", &nota2);

    media = (nota1 + nota2) / 2;

    if (media >= 5.0 && media <= 6.9) {
        printf("Tu não passou, %s! Mas a recuperação te salva. Média: %.2f\n", nome, media);
    } 
    else if (media >= 7.0) {
        printf("Parabéns, %s! Você foi aprovado. Média: %.2f\n", nome, media);
    }
    else {
        printf("Infelizmente, %s, você foi reprovado. Média: %.2f\n", nome, media);
    }



    return 0;
}
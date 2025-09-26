#include <stdio.h>
#include <string.h>

#define MAX_NOME 50

typedef struct {
    char nome[MAX_NOME];
    int forca;
    int velocidade;
    int inteligencia;
} Carta;

Carta criarCarta() {
    Carta c;
    printf("\n=== Cadastro de Carta ===\n");
    printf("Nome da carta: ");
    scanf(" %[^\n]", c.nome);
    printf("Força (0-100): ");
    scanf("%d", &c.forca);
    printf("Velocidade (0-100): ");
    scanf("%d", &c.velocidade);
    printf("Inteligência (0-100): ");
    scanf("%d", &c.inteligencia);
    return c;
}

int compararAtributo(Carta c1, Carta c2, int atributo) {
    int valor1, valor2;
    switch (atributo) {
        case 1: valor1 = c1.forca;       valor2 = c2.forca;       break;
        case 2: valor1 = c1.velocidade;  valor2 = c2.velocidade;  break;
        case 3: valor1 = c1.inteligencia;valor2 = c2.inteligencia;break;
        default: return 0;
    }
    if (valor1 > valor2) return 1;
    else if (valor2 > valor1) return 2;
    else return 0;
}

int main() {
    Carta jogador1, jogador2;
    int atributo, resultado;

    printf("=== SUPER TRUNFO EM C ===\n");

    printf("\nJogador 1, crie sua carta!\n");
    jogador1 = criarCarta();

    printf("\nJogador 2, crie sua carta!\n");
    jogador2 = criarCarta();

    printf("\nEscolha o atributo para a disputa:\n");
    printf("1 - Força\n");
    printf("2 - Velocidade\n");
    printf("3 - Inteligência\n");
    printf("Digite o número do atributo: ");
    scanf("%d", &atributo);

    resultado = compararAtributo(jogador1, jogador2, atributo);

    printf("\n=== Resultado ===\n");
    printf("Carta 1: %s | F:%d V:%d I:%d\n",
           jogador1.nome, jogador1.forca, jogador1.velocidade, jogador1.inteligencia);
    printf("Carta 2: %s | F:%d V:%d I:%d\n",
           jogador2.nome, jogador2.forca, jogador2.velocidade, jogador2.inteligencia);

    if (resultado == 1)
        printf("\nVencedor: Jogador 1!\n");
    else if (resultado == 2)
        printf("\nVencedor: Jogador 2!\n");
    else
        printf("\nEmpate!\n");

    return 0;
}
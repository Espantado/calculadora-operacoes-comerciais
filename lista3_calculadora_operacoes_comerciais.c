#include <stdio.h>

// Protótipos das funções
float somar(float a, float b);
float subtrair(float a, float b);
float multiplicar(float a, float b);
float dividir(float a, float b);
float calcular_desconto(float valor, float percentual);

int main() {
    int opcao;
    float num1, num2, resultado;

    do {
        printf("\n====================================================\n");
        printf("         Calculadora de Operações Comerciais \n");
        printf("====================================================\n");
        printf("1 - Adição (Soma)\n");
        printf("2 - Subtração\n");
        printf("3 - Multiplicação\n");
        printf("4 - Divisão\n");
        printf("5 - Calcular Desconto Percentual (Desafio Extra)\n");
        printf("0 - Sair\n");
        printf("Digite uma opção: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                printf("\nDigite o primeiro valor: ");
                scanf("%f", &num1);
                printf("Digite o segundo valor: ");
                scanf("%f", &num2);
                resultado = somar(num1, num2);
                printf("Resultado da Soma: %.2f\n", resultado);
                break;

            case 2:
                printf("\nDigite o primeiro valor: ");
                scanf("%f", &num1);
                printf("Digite o segundo valor: ");
                scanf("%f", &num2);
                resultado = subtrair(num1, num2);
                printf("Resultado da Subtração: %.2f\n", resultado);
                break;

            case 3:
                printf("\nDigite o primeiro valor: ");
                scanf("%f", &num1);
                printf("Digite o segundo valor: ");
                scanf("%f", &num2);
                resultado = multiplicar(num1, num2);
                printf("Resultado da Multiplicação: %.2f\n", resultado);
                break;

            case 4:
                printf("\nDigite o numerador (dividendo): ");
                scanf("%f", &num1);
                printf("Digite o denominador (divisor): ");
                scanf("%f", &num2);

                if (num2 == 0) {
                    printf("Erro: Divisão por zero não permitida!\n");
                } else {
                    resultado = dividir(num1, num2);
                    printf("Resultado da Divisão: %.2f\n", resultado);
                }
                break;

            case 5:
                printf("\nDigite o valor total da compra: ");
                scanf("%f", &num1);
                printf("Digite a percentagem de desconto (ex: 15 para 15%%): ");
                scanf("%f", &num2);
                resultado = calcular_desconto(num1, num2);
                printf("Valor final com desconto aplicado: %.2f\n", resultado);
                break;

            case 0:
                printf("\nA sair da calculadora...\n");
                break;

            default:
                printf("\nOpção inválida! Tente novamente.\n");
                break;
        }
    } while (opcao != 0);

    return 0;
}

// Implementação das funções comerciais

float somar(float a, float b) {
    return a + b;
}

float subtrair(float a, float b) {
    return a - b;
}

float multiplicar(float a, float b) {
    return a * b;
}

float dividir(float a, float b) {
    return a / b;
}

float calcular_desconto(float valor, float percentual) {
    float desconto;
    desconto = valor * (percentual / 100.0);
    return valor - desconto;
}

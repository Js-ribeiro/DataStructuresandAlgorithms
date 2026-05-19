#include <stdio.h>
#include <stdlib.h>
void exibirMenu()
{
    printf("\n---------------------------------\n");
    printf(" CAIXA ELETRONICO GRUPO 101\n");
    printf("---------------------------------\n");
    printf("1 - Consultar Saldo\n");
    printf("2 - Realizar Saque\n");
    printf("3 - Realizar Deposito\n");
    printf("0 - Sair\n");
    printf("---------------------------------\n");
    printf("Escolha uma opcao: ");
}
float realizarDeposito(float saldo)
{
    float valorDeposito;
    float vD = valorDeposito;
    float s = saldo;
    printf("Valor do deposito: ");
    scanf("%f", &vD);
    if (vD >= 1)
    {
        s += vD;
        printf("\nDeposito feito com sucesso!\n");
        system("pause");
    }
    else
    {
        printf("\nValor invalido!\n");
        system("pause");
    }
    return s;
}
float realizarSaque(float saldo)
{
    float valorSaque;
    float v = valorSaque;
    float s = saldo;
    printf("Valor do saque: ");
    scanf("%f", &v);
    if (v < 1)
    {
        printf("Valor invalido!\n");
        system("pause");
    }
    else
    {
        if (v <= s && s > 0)
        {
            s -= v;
            printf("Saque feito com sucesso!\n");
            system("pause");
        }
        else
        {
            printf("Sem saldo!\n");
            system("pause");
        }
    }
    return s;
}
void consultarSaldo(float saldo)
{
    printf("\n--- SALDO ATUAL ---\n");
    printf("R$ %.2f\n", saldo);
    printf("-------------------\n");
    system("pause");
}
float realizarSaque(float s);
int main()
{
    float saldo = 500.0;
    int op = 0;
    do
    {
        exibirMenu();
        scanf("%d", &op);
        switch (op)
        {
        case 1:
            system("cls");
            consultarSaldo(saldo);
            break;
        case 2:
            system("cls");
            saldo = realizarSaque(saldo);
            break;
        case 3:
            system("cls");
            saldo = realizarDeposito(saldo);
            break;
        case 0:
            printf("Obrigado por usar nosso caixa eletronico!\n");
            printf("Saindo...\n");
            break;
        default:
            printf("Opcao invalida! Tente novamente.\n");
            break;
        }
    } while (op != 0);
    return 0;
}

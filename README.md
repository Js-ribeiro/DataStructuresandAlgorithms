# DataStructuresandAlgorithms

Caixa Eletrônico – Grupo 101
integrantes:
Alan otalvaro RM:571794
João Pedro Ribeiro Santos RM:570562
Gabriel de Paula Santos RM:573195

O programa simula um caixa eletrônico com operações básicas de saldo, saque e depósito.

Funcionalidades:

O programa inicia com um saldo padrão de R$ 500,00 e apresenta um menu interativo:

Consultar Saldo → Exibe o saldo atual.
Realizar Saque → Permite retirar um valor do saldo, desde que haja fundos suficientes.
Realizar Depósito → Adiciona um valor ao saldo.
Sair → Encerra o programa.

Estrutura do Código:

exibirMenu → Mostra as opções disponíveis ao usuário.
consultarSaldo → Exibe o saldo atual formatado.
realizarDeposito → Solicita valor de depósito e atualiza o saldo.
realizarSaque → Solicita valor de saque e valida se há saldo suficiente.
main → Controla o fluxo principal do programa, exibindo o menu e chamando as funções conforme a escolha do usuário.

Fluxo de Execução:

O programa inicia com saldo de R$ 500,00.
O usuário escolhe uma opção no menu.
Dependendo da escolha:
Consulta o saldo.
Realiza saque (se houver saldo suficiente).
Realiza depósito.
Encerra o programa.

Observações:

O programa não permite saque maior que o saldo disponível.
O saldo é atualizado dinamicamente após cada operação.
O código foi testado e validado no VS Code com compilador GCC.

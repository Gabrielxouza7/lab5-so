#include <stdio.h>
#include <unistd.h>
#include <sys/syscall.h>

#define SYS_SET_MY_VALUE 472
#define SYS_GET_MY_VALUE 473

int main() {
    int valor_retornado;

    printf("--- Iniciando teste de Syscall Customizada ---\n");

    // Lendo o valor inicial
    valor_retornado = syscall(SYS_GET_MY_VALUE);
    printf("[USER] Valor inicial lido do Kernel: %d\n", valor_retornado);

    // Setando o valor
    printf("[USER] Enviando o valor 269844 para o Kernel...\n");
    syscall(SYS_SET_MY_VALUE, 269844);

    // Lendo novamente
    valor_retornado = syscall(SYS_GET_MY_VALUE);
    printf("[USER] Novo valor lido do Kernel: %d\n", valor_retornado);

    if (valor_retornado == 269844) {
        printf("SUCESSO: A syscall de Get e Set funcionou perfeitamente!\n");
    } else {
        printf("ERRO: O valor recuperado nao bate com o enviado.\n");
    }

    return 0;
}

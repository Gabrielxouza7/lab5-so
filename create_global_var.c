#include <linux/kernel.h>
#include <linux/syscalls.h>

// Variavel global
static int kernel_poker_value = 0;

// Syscall para definir o valor
SYSCALL_DEFINE1(set_my_value, int, val)
{
    kernel_poker_value = val;
    printk(KERN_INFO "Syscall set_my_value chamada. Novo valor armazenado: %d\n", kernel_poker_value);
    return 0;
}

// Syscall para recuperar o valor
SYSCALL_DEFINE0(get_my_value)
{
    printk(KERN_INFO "Syscall get_my_value chamada. Valor retornado: %d\n", kernel_poker_value);
    return kernel_poker_value;
}

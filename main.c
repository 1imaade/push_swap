#include "push_swap.h"

void print_list(t_node *list)
{
    int i = 1;
    printf("================ start ================\n");
    while (list) {
        printf("node %d = %d\n", i, list->value);
        list = list->next;
        i++;
    }
    printf("================  end  ================\n");
    
}

int main (int ac, char **av)
{
    t_node *stack_a;
    t_config config;

    stack_a = NULL;
    parse_args(ac, av, &stack_a, &config);
    print_list(stack_a);
    printf("strategy     = %d\n", config.strategy);
    printf("strategy_set = %d\n", config.strategy_set);
    printf("bench        = %d\n", config.bench);

    ft_stack_clear(&stack_a);
}
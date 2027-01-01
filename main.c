#include "push_swap.h"

int main (int ac, char **av)
{
      t_config config;
      t_node *stack;
      stack = malloc(sizeof(t_node));
      parse_args(ac ,av,&stack,&config);
      printf("%d",config.strategy);
      printf("%dset",config.strategy_set);
      printf("%d",config.bench);
}
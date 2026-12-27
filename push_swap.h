#ifndef PUSH_SWAP_H
#define PUSH_SWAP_H

#include <stdlib.h>
#include <unistd.h>
#include <stddef.h>
#include <stdio.h>

# define SIMPLE 0
# define MEDIUM 1
# define COMPLEX 2
# define ADAPTIVE 3

typedef struct s_node
{
    int value;
    int index;
    struct s_node *next;
}t_node;

typedef struct s_config
{
	int	strategy;
	int	strategy_set;
	int	bench;
}	t_config;

t_node *ft_stack_new(int value);
int ft_stack_size(t_node *stack);
t_node	*ft_stack_last(t_node *stack);
void	ft_stack_add_back(t_node **stack, t_node *new);
void	ft_stack_add_front(t_node **stack, t_node *new);
void	ft_stack_clear(t_node **stack);
static int count_word(char *s,char c);
static char *retuen_word(char *s,char c);
char **ft_split(char *s , char c);
long ft_atoi(char *s);
int is_valid_number(const char *s);
int ft_atoi_safe(const char *s, int *out);
int has_duplicate(t_node *a);
void error_exit(t_node **a);
int parse_flag(const char *arg, t_config *config);
static int  add_number(const char *arg, t_node **a);
void parse_args(int argc, char **argv, t_node **a, t_config *config);



#endif 
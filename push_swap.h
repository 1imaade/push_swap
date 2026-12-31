#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stddef.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

# define SIMPLE 0
# define MEDIUM 1
# define COMPLEX 2
# define ADAPTIVE 3

//////////////////        struct         //////////////////

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
}					t_node;

typedef struct s_config
{
	int				strategy;
	int				strategy_set;
	int				bench;
}					t_config;

///////////////////    stack functions     ///////////////////

t_node				*ft_stack_new(int value);
int					ft_stack_size(t_node *stack);
t_node				*ft_stack_last(t_node *stack);
void				ft_stack_add_back(t_node **stack, t_node *new);
void				ft_stack_add_front(t_node **stack, t_node *new);
void				ft_stack_clear(t_node **stack);

//////////////////  operatoins functions  //////////////////

void				ft_push(t_node **src, t_node **dst);
void				pa(t_node **a, t_node **b);
void				pb(t_node **a, t_node **b);

void				ft_reverse_rotate(t_node **src);
void				rra(t_node **a);
void				rrb(t_node **b);
void				rrr(t_node **a, t_node **b);

void				ft_rotate(t_node **src);
void				ra(t_node **a);
void				rb(t_node **b);
void				rr(t_node **a, t_node **b);

void				ft_swap(t_node **stack);
void				sa(t_node **a);
void				sb(t_node **b);
void				ss(t_node **a, t_node **b);

int					has_duplicate(t_node *a);
void				error_exit(t_node **a);
void				parse_args(int argc, char **argv, t_node **a,
						t_config *config);
int					ft_atoi_safe(const char *s, int *out);
int					is_valid_number(const char *s);
int					parse_flag(const char *arg, t_config *config);

//////////////////        utils          //////////////////

double				compute_disorder(t_node *a);
void				assign_index(t_node *a);
int					is_sorted(t_node *a);
int					find_min(t_node *a);
int					find_position(t_node *a, int index);

#endif
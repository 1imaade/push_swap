/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skallouc <skallouc@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 03:33:51 by skallouc          #+#    #+#             */
/*   Updated: 2026/12/23 03:57:55 by skallouc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_node *ft_stack_new(int value)
{
    t_node *new;
    new = malloc(sizeof(t_node));
    if(!new)
        return(NULL);
    new->value = value;
    new->index = 0;
    new->next = NULL;
    return new;   
}

int ft_stack_size(t_node *stack)
{
    int i;

    i = 1;
    if (!stack)
        return (0);
    while (stack->next)
    {
        i++;
        stack = stack->next;
    }
    return (i);
}
t_node	*ft_stack_last(t_node *stack)
{
    if(!stack)
        return(NULL);
    while(stack->next)
    {
        stack = stack->next;
    }
    return(stack);
}

void	ft_stack_add_back(t_node **stack, t_node *new)
{
    t_node *tmp;
    if(!stack || !new)
        return;
    if (!*stack)
    {
        *stack = new;
        return;
    }
    tmp = ft_stack_last(*stack);
    tmp->next = new;
}

void	ft_stack_add_front(t_node **stack, t_node *new)
{
    if(!stack || !new)
        return;
    new->next = *stack;
    *stack = new;        
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skallouc <skallouc@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 04:31:06 by skallouc          #+#    #+#             */
/*   Updated: 2026/12/23 07:03:14 by skallouc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_swap(t_node **stack)
{
    t_node *tmp;
    t_node *tmp2;
    t_node *tmp3;
    if(!stack || !*stack || !(*stack)->next)
        return;
    tmp = *stack;
    tmp2 = (*stack)->next;
    tmp3 =(*stack)->next->next;
    tmp->next = tmp3;
    tmp2->next = tmp;
    *stack = tmp2;
}

void sa(t_node **a)
{
    ft_swap(a);
    write(1,"sa\n",3);
}

void sb(t_node **b)
{
    ft_swap(b);
    write(1,"sb\n",3);
}

void ss(t_node **a,t_node **b)
{
    ft_swap(a);
    ft_swap(b);
    write(1,"ss\n",3);
}

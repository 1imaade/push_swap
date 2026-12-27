/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skallouc <skallouc@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 03:49:19 by skallouc          #+#    #+#             */
/*   Updated: 2026/12/23 07:15:38 by skallouc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void ft_rotate(t_node **src)
{
    t_node *tmp;

    if(!src || !*src)
        return;
    tmp = *src;
    *src = (*src)->next;
    tmp->next = NULL;
    ft_stack_add_back(src,tmp);
}

void	ra(t_node **a)
{
	ft_rotate(a);
	write(1, "ra\n", 3);
}

void	rb(t_node **b)
{
	ft_rotate(b);
	write(1, "rb\n", 3);
}

void	rr(t_node **a, t_node **b)
{
	ft_rotate(a);
	ft_rotate(b);
	write(1, "rr\n", 3);
}

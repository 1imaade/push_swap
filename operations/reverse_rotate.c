/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skallouc <skallouc@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 03:49:11 by skallouc          #+#    #+#             */
/*   Updated: 2026/12/26 03:27:15 by skallouc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void ft_reverse_rotate(t_node **src)
{
    t_node *tmp;
    int i;

    if(!src || !*src)
        return;    
    i = ft_stack_size(*src);
    ft_stack_add_front(src,ft_stack_last(*src));
    tmp = *src;
    while(--i)
        tmp = tmp->next;
    tmp->next = NULL;
}

void rra(t_node **a)
{
    ft_reverse_rotate(a);
    write(1,"rra\n",4);
}

void rrb(t_node **b)
{
    ft_reverse_rotate(b);
    write(1,"rrb\n",4);
}

void rrr(t_node **a,t_node **b)
{
    ft_reverse_rotate(a);
    ft_reverse_rotate(b);
    write(1,"rrr\n",4);
}

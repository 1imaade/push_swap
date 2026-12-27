/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skallouc <skallouc@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 03:49:26 by skallouc          #+#    #+#             */
/*   Updated: 2026/12/23 06:46:29 by skallouc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void ft_push(t_node **src,t_node **dst)
{
    t_node *tmp;

    if(!src || !*src || !dst)
        return;
    tmp = *src;
    *src = (*src)->next;
    tmp->next = NULL;
    ft_stack_add_front(dst,tmp);
}

void pa(t_node **a,t_node **b)
{
    ft_push(b,a);
    write(1,"pa\n",3);
}

void pb(t_node **a,t_node **b)
{
    ft_push(a,b);
    write(1,"pb\n",3);    
}

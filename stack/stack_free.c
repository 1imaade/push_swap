/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_free.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skallouc <skallouc@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 03:21:59 by skallouc          #+#    #+#             */
/*   Updated: 2026/12/27 01:30:54 by skallouc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_stack_clear(t_node **stack)
{
    t_node *tmp;
    if(!stack)
        return;
    while(*stack)
    {
        tmp = *stack;
        *stack = (*stack)->next;
        free(tmp);
    }
}
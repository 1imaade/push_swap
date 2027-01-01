/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skallouc <skallouc@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 02:26:07 by skallouc          #+#    #+#             */
/*   Updated: 2026/12/28 02:26:07 by skallouc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int is_sorted(t_node *a)
{
    t_node *i;

    i = a;
    if(!a)
        return(1);
    while(i->next)
    {
        if(i->value > i->next->value)
            return (0);
        i = i -> next;
    }
    return (1);
}

int find_min(t_node *a)
{
    int min;
    min = a->index; 
    while(a)
    {
        if(min > a->index)
            min = a->index;
        a = a->next; 
    }
    return (min);
}

int find_position(t_node *a,int index)
{
    int position;
    position = 0;
    while(a)
    {
        if(a->index == index)
            return position;
        position++;
        a = a->next;
    }
    return (-1);
}
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   index.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skallouc <skallouc@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 06:03:15 by skallouc          #+#    #+#             */
/*   Updated: 2026/12/27 06:13:26 by skallouc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void assign_index(t_node *a)
{
    t_node *i;
    t_node *j;
    int count;
    
    i = a;
    while(i)
    {
        count = 0;
        j = a;
        while(j)
        {
            if(j->value < i->value)
                count++;
            j = j->next;
        }
        i->index = count;
        i = i->next;
    }
}
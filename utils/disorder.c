/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skallouc <skallouc@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 04:31:28 by skallouc          #+#    #+#             */
/*   Updated: 2026/12/27 06:00:41 by skallouc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

double compute_disorder(t_node *a)
{
    t_node *i;
    t_node *j;
    long mistakes ;
    long total_pairs;

    mistakes = 0;
    total_pairs = 0;
    i = a;
    while(i)
    {
        j = i->next; 
        while(j)
        {
            total_pairs++;
            if(i->value > j->value)
                mistakes++;
            j = j->next;
        }
        
        i = i->next;
     
    }
    if(!total_pairs)
        total_pairs = 1;
    return ((double)mistakes / total_pairs);
}


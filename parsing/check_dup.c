/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_dup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skallouc <skallouc@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 01:30:15 by skallouc          #+#    #+#             */
/*   Updated: 2026/12/26 02:19:24 by skallouc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int has_duplicate(t_node *a)
{
    t_node *tmp;
    t_node *tmp2;
    
    tmp = a;
    while(tmp)
    {
        tmp2 = tmp->next;
        while(tmp2)
        {
            if(tmp->value == tmp2->value)
                return (1);
            tmp2 = tmp2->next;
        }
        tmp = tmp->next;
    }
    return (0);
}
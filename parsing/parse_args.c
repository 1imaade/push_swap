/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skallouc <skallouc@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 06:47:43 by skallouc          #+#    #+#             */
/*   Updated: 2026/12/27 01:05:40 by skallouc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int  add_number(const char *arg, t_node **a)
{
    int value;
    t_node *node;

    if(!is_valid_number(arg))
        return 0;
    if(!ft_atoi_safe(arg,&value))
        return 0;
    node = ft_stack_new(value);
    if(!node)
        return 0;
    ft_stack_add_back(a,node);
    return 1; 
}

void parse_args(int argc, char **argv, t_node **a, t_config *config)
{
    int i;
    
    i = 1;
    config->strategy = ADAPTIVE;
    config->strategy_set = 0;
    config->bench = 0;
    while(i < argc)
    {
                
        if(argv[i][0] == '-' && argv[i][1] == '-')
        {
            if (!parse_flag(argv[i],config))
                error_exit(a);
        }
        else if(!add_number(argv[i],a))
            error_exit(a);
        i++;
    }
    if (!*a)
        error_exit(a);
    if(has_duplicate(*a))
        error_exit(a);
}
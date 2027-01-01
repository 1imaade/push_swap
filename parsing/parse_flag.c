/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_flag.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skallouc <skallouc@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 00:20:57 by skallouc          #+#    #+#             */
/*   Updated: 2026/12/26 06:57:32 by skallouc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int comparetion(const char *s1,const char *s2)
{
    int i;
    
    i = 0;
    while(s1[i] && s1[i] == s2[i])
        i++;
    return(s1[i] == s2[i]);
}
static int set_config(t_config *config ,int strategy,int banch)
{
    if(config->strategy_set == 0 && banch == 0)
    {
    config->strategy = strategy;
    config->strategy_set = 1;
    return (1);
    }
    if(config->bench == 0 && banch == 1)
    {
     config->bench = 1;
     return (1);   
    }
    return (0);
}

static int verification(const char *arg,t_config *config)
{
    if(comparetion(arg,"--simple"))
        return(set_config(config,0,0));
    if(comparetion(arg,"--medium"))
        return(set_config(config,1,0));
    if(comparetion(arg,"--complex"))
        return(set_config(config,2,0));
    if(comparetion(arg,"--adaptive"))
        return(set_config(config,3,0));
    if(comparetion(arg,"--bench"))
        return(set_config(config,0,1));
    return(0);
}

int parse_flag(const char *arg, t_config *config)
{
    retu`rn(verification(arg,config));
}
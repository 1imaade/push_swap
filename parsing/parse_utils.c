/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skallouc <skallouc@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 06:17:36 by skallouc          #+#    #+#             */
/*   Updated: 2026/12/26 01:28:41 by skallouc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int is_valid_number(const char *s)
{
    int i;

    i = 0;
    if(!s[i])
        return 0;
    if(s[i] == '-' || s[i] == '+')
        i++;
    if(!s[i])
        return 0;
    while(s[i])
    {
        if(s[i]< '0' || s[i] > '9')
            return 0;
        i++;
    }
    return 1;
}

int ft_atoi_safe(const char *s, int *out)
{
    int sign;
    long result;
    int i;
    
    result = 0;
    sign = 1 ;
    i = 0;

    if(s[i] == '-' || s[i] == '+')
    {
        if(s[i] == '-')
            sign = -1;
        i++;
    }
    while(s[i])
    {
        result = (result * 10) + s[i] - '0';
        i++; 
        if((result * sign) < -2147483648 || (result * sign) > 2147483647)
            return (0);
    }
    *out = result * sign;
    return (1);
}
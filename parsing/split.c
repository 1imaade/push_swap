/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   split.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skallouc <skallouc@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 04:31:54 by skallouc          #+#    #+#             */
/*   Updated: 2026/12/24 05:38:38 by skallouc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int count_word(char *s,char c)
{
    int i;
    int count;

    i = 0;
    count = 0;
    while(s[i] && s[i] == c)
        i++;
    while(s[i])
    {
        count++;
        while(s[i] && s[i] != c)
            i++;
        while(s[i] && s[i] == c)
            i++;
    }
    return(count);
}

static char *retuen_word(char *s,char c)
{
    char *r;
    int i;

    i = 0;
    while(s[i] && s[i] != c)
    {
        i++;
    }
    r = malloc(i + 1);
    if(!r)
        return NULL;
    i = 0 ;
    while(s[i] && s[i] != c)
    {
        r[i] = s[i];
        i++;
    }
    r[i] = '\0';
    return(r);
}

static char	**free_split(char **split, int i)
{
	while (i > 0)
		free(split[--i]);
	free(split);
	return (NULL);
}

char **ft_split(char *s , char c)
{
    char **ar;
    int i ;
    int j;
    
    i = count_word(s,c);
    ar = malloc(sizeof(char *) * (i + 1));
    if(!ar)
        return NULL;
    ar[i] = NULL;
    j = i;
    i = 0;
    while(j)
    {
        while(*s && *s == c)
            s++;
        ar[i] =  retuen_word(s,c);
        if(ar[i] == NULL)
            return free_split(ar,i);
        while(*s && *s != c)
            s++;
        i++;
        j--;
    }
    return(ar);
}

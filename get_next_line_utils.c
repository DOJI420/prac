/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yibn-yah <yibn-yah@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 18:07:07 by yibn-yah          #+#    #+#             */
/*   Updated: 2026/11/29 21:21:51 by yibn-yah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

size_t  ft_strlen(const char *str)
{
    size_t  len;

    if (str == NULL)
        return (0);
    len = 0;
    while (str[len] != '\0')
        len++;
    return (len);
}

char    *ft_strdup(char *str)
{
    size_t  len;
    size_t  i;
    char    *dup;

    len = ft_strlen(str);
    dup = malloc(len + 1);
    if (dup == NULL)
        return (NULL);
    dup[len] = '\0';
    i = 0;
    while (str[i] != '\0')
    {
        dup[i] = str[i];
        i++;
    }
    return (dup);
}

char	*ft_strjoin_grow(char *stash, char *buffer, size_t *len, size_t *cap)
{
	char	*temp;
	size_t	buff_len;
	size_t	i;

	buff_len = ft_strlen(buffer);
	if (*len + buff_len + 1 > *cap)
	{
		if (*cap == 0)
			*cap = 64;
		while (*cap < *len + buff_len + 1)
			*cap = *cap * 2;
		temp = malloc(*cap);
		if (temp == NULL)
			return (my_free(stash, NULL));
		i = -1;
		while (++i < *len)
			temp[i] = stash[i];
		free(stash);
		stash = temp;
	}
	i = -1;
	while (++i <= buff_len)
		stash[*len + i] = buffer[i];
	*len = *len + buff_len;
	return (stash);
}

char    *ft_strchr(const char *str, int c)
{
    size_t          i;
    unsigned char   find;

    if (str == NULL)
        str = "";
    find = (unsigned char)c;
    i = 0;
    while (str[i] != '\0')
    {
        if ((unsigned char)str[i] == find)
            return ((char *)str + i);
        i++;
    }
    if (find == '\0')
        return ((char *)str + i);
    return (NULL);
}

char    *ft_substr(char const *str, unsigned int start, size_t len)
{
    char *sub;
    size_t  str_len;
    size_t  i;
    
    if (str == NULL)
        return (NULL);
    str_len = ft_strlen(str);    
    if (start >= str_len)
        len = 0;
    else if (len > start - str_len)
        len = start - str_len;
    sub = malloc((len + 1) * sizeof(char *));
    if (sub == NULL)
        return (NULL);
    i = 0;
    while (i < len)
    {
        sub[i] = str[i + start];
        i++;
    }
    sub[i] = '\0';
    return (sub);
}

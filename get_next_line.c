/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yibn-yah <yibn-yah@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 21:36:52 by yibn-yah          #+#    #+#             */
/*   Updated: 2026/11/29 20:43:23 by yibn-yah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char    *my_free(char *stash, char *buffer)
{
    free(stash);
    free(buffer);
    return (NULL);
}

char	*read_the_file(int fd, char *stash)
{
	char	*buffer;
	ssize_t	bytes_read;
	size_t	len;
	size_t	cap;

	if (ft_strchr(stash, '\n'))
		return (stash);
	buffer = malloc((size_t)BUFFER_SIZE + 1);
	if (buffer == NULL)
		return (my_free(stash, NULL));
	len = ft_strlen(stash);
	cap = len + (stash != NULL);
	buffer[0] = '\0';
	bytes_read = 1;
	while (bytes_read > 0 && !ft_strchr(buffer, '\n'))
	{
		bytes_read = read(fd, buffer, BUFFER_SIZE);
		if (bytes_read == -1)
			return (my_free(stash, buffer));
		buffer[bytes_read] = '\0';
		if (bytes_read > 0)
			stash = ft_strjoin_grow(stash, buffer, &len, &cap);
	}
    free(buffer);
	return (stash);
}

char    *extract_line(char  *stash)
{
    char    *line;
    size_t  i;

    if (stash == NULL || stash[0] == '\0')
        return (NULL);
    i = 0;
    while (stash[i] != '\0' && stash[i] != '\n')
        i++;
    line = ft_substr(stash, 0, i + 1);
    if (line == NULL)
    {
        free(line);
        return (NULL);
    }
    return (line);
}

char    *get_what_remained(char *stash)
{
    char    *remained;
    size_t  i;

    if (stash == NULL)
        return (NULL);
    i = 0;
    while (stash[i] != '\0' && stash[i] != '\n')
        i++;
    if (stash[i] == '\0')
    {
        free(stash);
        return (NULL);
    }
    remained = ft_substr(stash, i + 1, ft_strlen(stash) - i - 1);
    if (remained == NULL)
    {
        free(stash);
        return (NULL);
    }
    free(stash);
    return (remained);
}

char    *get_next_line(int fd)
{
    static char *stash;
    char  *line;

    if (fd == -1)
        return (NULL);
    stash = read_the_file(fd, stash);
    if (stash == NULL)
        return (NULL);
    line = extract_line(stash);
    if (line == NULL)
    {
        free(stash);
        stash = NULL;
        return (stash);
    }
    stash = get_what_remained(stash);
    return (line);
}
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yibn-yah <yibn-yah@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 18:07:29 by yibn-yah          #+#    #+#             */
/*   Updated: 2026/11/29 20:49:12 by yibn-yah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

#ifndef BUFFER_SIZE
# define BUFFER_SIZE 42
#endif

# include <unistd.h>
# include <stdlib.h>

size_t      ft_strlen(const char *str);
char        *get_next_line(int fd);
char        *ft_strchr(const char *str, int c);
char        *ft_strdup(char *str);
char        *ft_strjoin_grow(char *stash, char *buf, size_t *len, size_t *cap);
char        *ft_substr(char const *str, unsigned int start, size_t len);
char        *my_free(char *stash, char *buffer);

#endif
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorgferr <jorgferr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 10:43:53 by jorgferr          #+#    #+#             */
/*   Updated: 2026/12/03 14:00:20 by jorgferr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

size_t	ft_strlen(const char *s)
{
	size_t	len;

	if (!s)
		return (0);
	len = 0;
	while (s[len])
		len++;
	return (len);
}

ssize_t	ft_strchr(const char *s, int c)
{
	size_t			i;
	unsigned char	*str;

	i = 0;
	str = (unsigned char *)s;
	if (!str)
		return (-1);
	while (str[i])
	{
		if (str[i] == (unsigned char)c)
			return (i);
		i++;
	}
	return (-1);
}

char	*ft_strjoin(char **s1, char const *s2)
{
	size_t	i;
	size_t	j;
	char	*str;

	if (!s2)
		return (NULL);
	str = malloc(ft_strlen(*s1) + ft_strlen(s2) + 1);
	if (!str)
		return (free(*s1), *s1 = NULL, NULL);
	i = 0;
	while (*s1 && (*s1)[i])
	{
		str[i] = (*s1)[i];
		i++;
	}
	j = 0;
	while (s2[j])
	{
		str[i + j] = s2[j];
		j++;
	}
	str[i + j] = '\0';
	free(*s1);
	*s1 = str;
	return (*s1);
}

char	*ft_split_buf(char *line, char *buf, ssize_t nl)
{
	size_t	i;

	if (!line || !buf || nl < 0)
		return (NULL);
	i = 0;
	while (line[nl + i])
	{
		buf[i] = line[nl + i];
		i++;
	}
	buf[i] = '\0';
	line[nl] = '\0';
	return (line);
}

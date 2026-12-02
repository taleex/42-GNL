/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorgferr <jorgferr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 10:45:14 by jorgferr          #+#    #+#             */
/*   Updated: 2026/12/02 12:46:42 by jorgferr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*get_next_line(int fd)
{
	static char	buf[BUFFER_SIZE + 1];
	char		*line;
	ssize_t		by_r;
	ssize_t		nl;

	if (fd < 0 || BUFFER_SIZE < 1)
		return (NULL);
	if (ft_strlen(buf) && !ft_strjoin(&line, buf))
		return (NULL);
	nl = ft_strchr(line, '\n');
	while (nl < 0)
	{
		by_r = read(fd, buf, BUFFER_SIZE);
		if (by_r < 0 || (by_r == 0 && !ft_strlen(line)))
			return (free(line), *buf = '\0', line = NULL, NULL);
		if (by_r == 0)
			return (NULL);
		buf[by_r] = '\0';
		if (!ft_strjoin(&line, buf))
			return (NULL);
		nl = ft_strchr(line, '\n');
	}
	return (buf);
}

// #include <stdio.h>

// int	main(void)
// {
// 	char *s;
// 	int fd;

// 	fd = open("test.txt", 0);
// 	while (1)
// 	{
// 		s = get_next_line(fd);
// 		if (!s)
// 			break;
// 		printf("%s", s);
// 		free(s);
// 	}
// 	close(fd);
// }

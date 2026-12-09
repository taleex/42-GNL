/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: username <username@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 10:45:14 by jorgferr          #+#    #+#             */
<<<<<<< Updated upstream
/*   Updated: 2026/12/07 13:12:14 by jorgferr         ###   ########.fr       */
=======
/*   Updated: 2026/12/04 11:17:06 by username         ###   ########.fr       */
>>>>>>> Stashed changes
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
	line = NULL;
	if (ft_strlen(buf) && !ft_strjoin(&line, buf))
		return (NULL);
	nl = ft_strchr(line, '\n');
	while (nl < 0)
	{
		by_r = read(fd, buf, BUFFER_SIZE);
		if (by_r < 0 || (by_r == 0 && !ft_strlen(line)))
			return (free(line), *buf = '\0', line = NULL, NULL);
		if (by_r == 0)
			return (ft_split_buf(line, buf, ft_strlen(line)));
		buf[by_r] = '\0';
		if (!ft_strjoin(&line, buf))
			return (*buf = '\0', NULL);
		nl = ft_strchr(line, '\n');
	}
	return (ft_split_buf(line, buf, nl + 1));
}
<<<<<<< Updated upstream
// #include <stdio.h>
// #include <fcntl.h>
=======
#include <stdio.h>
>>>>>>> Stashed changes

int	main(void)
{
	char	*s;
	int		fd;
	int fd2;

<<<<<<< Updated upstream
// 	fd = open("test.txt", 0);
// 	while (1)
// 	{
// 		s = get_next_line(fd);
// 		if (!s)
// 			break ;
// 		printf("%s", s);
// 		free(s);
// 	}
// 	close(fd);
// }
=======
	fd = open("test.txt", 0);
	fd2 = open("test2.txt",1);
	while (1)
	{
		s = get_next_line(fd);
		write(fd2, s, ft_strlen(s));
		if (!s)
			break;
		printf("%s", s);
		free(s);
	}
	close(fd);
}
>>>>>>> Stashed changes

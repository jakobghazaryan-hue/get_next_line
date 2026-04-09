/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hakoghaz <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/10 22:12:26 by hakoghaz          #+#    #+#             */
/*   Updated: 2026/03/10 22:12:30 by hakoghaz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*d;
	char	*src;

	src = (char *)s;
	if (start >= ft_strlen(src))
	{
		d = malloc(1);
		d[0] = '\0';
		return (d);
	}
	else if (start + len > ft_strlen(src))
		len = ft_strlen(src) - start;
	d = (char *)malloc((len + 1) * sizeof(char));
	if (!d)
		return (NULL);
	ft_strlcpy(d, src + start, (len + 1) / sizeof(*d));
	return (d);
}

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*d;

	if (!s1 || !s2)
		return (NULL);
	d = (char *)malloc((ft_strlen(s1) + ft_strlen(s2) + 1) * sizeof(char));
	if (!d)
		return (NULL);
	ft_strlcpy(d, (char *)s1, (ft_strlen(s1) + ft_strlen(s2) + 1)
		/ sizeof(char));
	ft_strlcat(d, (char *)s2, (ft_strlen(s1) + ft_strlen(s2) + 1)
		/ sizeof(char));
	return (d);
}

char	*get_next_line_readpart(char *line, int fd)
{
	char	*readed;
	char	*tmp;
	int		bytes_readed;

	readed = malloc(BUFFER_SIZE + 1);
	if (!readed)
		return (NULL);
	if (!line)
		line = ft_strdup("");
	while (line && !ft_strchr(line, '\n'))
	{
		bytes_readed = read(fd, readed, BUFFER_SIZE);
		if (bytes_readed < 0)
			return (free(line), free(readed), NULL);
		if (bytes_readed == 0)
			break ;
		readed[bytes_readed] = '\0';
		tmp = ft_strjoin(line, readed);
		free(line);
		line = tmp;
	}
	return (free(readed), line);
}

char	*get_next_line(int fd)
{
	static char	*line[1024];
	char		*res;
	char		*tmp;
	int			i;

	i = 0;
	if (fd < 0 || BUFFER_SIZE <= 0 || fd > 1024)
		return (NULL);
	line[fd] = get_next_line_readpart(line[fd], fd);
	if (!line[fd] || !*line[fd])
		return (free(line[fd]), line[fd] = NULL, NULL);
	while (line[fd][i] && line[fd][i] != '\n')
		i++;
	if (line[fd][i] == '\n')
		i++;
	res = ft_substr(line[fd], 0, i);
	tmp = ft_substr(line[fd], i, ft_strlen(line[fd]) - i);
	free(line[fd]);
	line[fd] = tmp;
	if (line[fd] && *line[fd] == '\0')
		return (free(line[fd]), line[fd] = NULL, res);
	return (res);
}

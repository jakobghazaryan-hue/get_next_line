/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hakoghaz <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/08 20:41:08 by hakoghaz          #+#    #+#             */
/*   Updated: 2026/03/09 19:31:50 by hakoghaz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}

char	*ft_strchr(const char *s, int c)
{
	size_t	i;

	i = 0;
	while (s[i])
	{
		if (s[i] == (char) c)
			return ((char *)&s[i]);
		i++;
	}
	if (s[i] == (char) c)
		return ((char *)&s[i]);
	return (NULL);
}

size_t	ft_strlcpy(char *dest, char *src, size_t size)
{
	unsigned int	i;
	size_t			src_len;

	i = 0;
	src_len = ft_strlen(src);
	if (size > 0)
	{
		while (i < size - 1 && src[i])
		{
			dest[i] = src[i];
			i++;
		}
		dest[i] = '\0';
	}
	return (src_len);
}

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	d_l;
	size_t	s_l;

	i = 0;
	s_l = ft_strlen(src);
	d_l = ft_strlen(dst);
	if (d_l >= size)
		return (s_l + size);
	while (src[i] && (d_l + i) < (size - 1))
	{
		dst[d_l + i] = src[i];
		i++;
	}
	dst[d_l + i] = '\0';
	return (s_l + d_l);
}

char	*ft_strdup(const char *s)
{
	char	*a;
	char	*src;

	src = (char *)s;
	a = (char *)malloc(sizeof(char) * (ft_strlen(src) + 1));
	if (!a)
		return (NULL);
	ft_strlcpy(a, src, ft_strlen(src) + 1);
	return (a);
}

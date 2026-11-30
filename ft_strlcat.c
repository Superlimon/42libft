/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: descaler <eamescaleradario@gmail.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 21:18:01 by descaler          #+#    #+#             */
/*   Updated: 2026/11/24 21:18:01 by descaler         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t dstsize)
{
	size_t			i;
	unsigned int	c;
	unsigned int	d;

	c = ft_strlen(src);
	d = ft_strlen(dst);
	if (d >= dstsize)
		return (c + dstsize);
	i = 0;
	while (src[i] != '\0' && d + i < dstsize -1)
	{
		dst[d + i] = src[i];
		i++;
	}
	dst[d + i] = '\0';
	return (d + c);
}

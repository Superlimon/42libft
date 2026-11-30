/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: descaler <eamescaleradario@gmail.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 21:14:59 by descaler          #+#    #+#             */
/*   Updated: 2026/11/24 21:14:59 by descaler         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	size_t				i;
	const unsigned char	*d;

	i = 0;
	d = (const unsigned char *)s;
	while (d[i] != '\0')
	{
		if (d[i] == (unsigned char)c)
		{
			return ((char *)&d[i]);
		}
		i++;
	}
	if ((unsigned char)c == '\0')
		return ((char *)&d[i]);
	return (NULL);
}

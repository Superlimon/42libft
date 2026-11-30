/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: descaler <eamescaleradario@gmail.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 21:24:29 by descaler          #+#    #+#             */
/*   Updated: 2026/11/24 21:24:29 by descaler         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	size_t	i;
	size_t	d;

	i = 1;
	d = ft_strlen(s);
	if ((unsigned char)c == '\0')
		return ((char *)&s[d]);
	while (d >= i)
	{
		if (s[d - i] == (unsigned char)c)
			return ((char *)&s[d - i]);
		i++;
	}
	return (NULL);
}

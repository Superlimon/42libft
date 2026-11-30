/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: descaler <eamescaleradario@gmail.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 22:49:21 by descaler          #+#    #+#             */
/*   Updated: 2026/11/23 22:49:21 by descaler         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t				i;
	const unsigned char	*c;
	const unsigned char	*d;

	c = (const unsigned char *)s1;
	d = (const unsigned char *)s2;
	i = 0;
	while (i < n && c[i] == d[i])
		i++;
	if ((c[i] != d[i]) && i < n)
		return (c[i] - d[i]);
	return (0);
}

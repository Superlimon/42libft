/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: descaler <eamescaleradario@gmail.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 22:52:30 by descaler          #+#    #+#             */
/*   Updated: 2026/11/23 22:52:30 by descaler         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dst, const void *src, size_t n)
{
	size_t				i;
	const unsigned char	*c;
	unsigned char		*d;

	c = (const unsigned char *)src;
	d = (unsigned char *)dst;
	i = 0;
	if (d < c)
	{
		while (i < n)
		{
			d[i] = c[i];
			i++;
		}
	}
	if (d > c)
	{
		while (i < n)
		{
			d[n - i - 1] = c[n - i - 1];
			i++;
		}
	}
	return (dst);
}

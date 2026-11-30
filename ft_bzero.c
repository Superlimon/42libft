/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: descaler <eamescaleradario@gmail.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 22:40:05 by descaler          #+#    #+#             */
/*   Updated: 2026/11/23 22:40:05 by descaler         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	size_t				i;
	unsigned char		*d;

	if (!s)
		return ;
	d = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		d[i] = '\0';
		i++;
	}
}

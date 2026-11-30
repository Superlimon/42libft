/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: descaler <eamescaleradario@gmail.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 10:46:42 by descaler          #+#    #+#             */
/*   Updated: 2026/11/24 10:46:42 by descaler         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	int	i;
	int	j;

	if (!lst)
		return (NULL);
	i = 0;
	j = ft_lstsize(lst);
	while (lst && i < j -1)
	{
		lst = lst->next;
		i++;
	}
	return (lst);
}

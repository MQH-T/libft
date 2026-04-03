/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtran <mtran@student.42.fr>                #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-11-21 16:46:14 by mtran             #+#    #+#             */
/*   Updated: 2025-11-21 16:46:14 by mtran            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t n, size_t size)
{
	unsigned char	*temp;
	size_t			i;

	i = 0;
	if (size != 0 && (n * size) / size != n)
		return (NULL);
	temp = malloc(sizeof(char) * n * size);
	if (!temp)
		return (NULL);
	while (i < n * size)
	{
		temp[i] = 0;
		i++;
	}
	return (temp);
}

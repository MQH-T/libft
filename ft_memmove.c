/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtran <mtran@student.42.fr>                #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-11-21 16:59:27 by mtran             #+#    #+#             */
/*   Updated: 2025-11-21 16:59:27 by mtran            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t len)
{
	char	*dest_;
	char	*src_;
	size_t	count;

	dest_ = (char *)dest;
	src_ = (char *)(src);
	count = 0;
	if (dest == NULL && src == NULL)
		return (NULL);
	if (dest_ > src_)
	{
		while (len-- > 0)
			dest_[len] = src_[len];
	}
	else
	{
		while (count < len)
		{
			dest_[count] = src_[count];
			count++;
		}
	}
	return (dest);
}

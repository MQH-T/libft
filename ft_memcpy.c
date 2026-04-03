/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtran <mtran@student.42.fr>                #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-11-21 16:58:51 by mtran             #+#    #+#             */
/*   Updated: 2025-11-21 16:58:51 by mtran            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stddef.h>
#include <stdio.h>
#include <string.h>

void	*ft_memcpy(void *dst, const void *src, size_t n)
{
	size_t			i;
	unsigned char	*src_;
	unsigned char	*dst_;

	i = 0;
	src_ = (unsigned char *)src;
	dst_ = (unsigned char *)dst;
	if (dst == NULL && src == NULL)
		return (NULL);
	i = 0;
	while (i < n)
	{
		dst_[i] = src_[i];
		i++;
	}
	return (dst);
}

// int main(void)
// {
//   char src[] = "Hello, libft!";
//   char dst_ft[32];

//   ft_memcpy(dst_ft, src, 14);

//   printf("src:       %s\n", src);
//   printf("ft_memcpy: %s\n", dst_ft);

//   return (0);
// }

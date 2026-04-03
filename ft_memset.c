/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtran <mtran@student.42.fr>                #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-11-21 16:59:33 by mtran             #+#    #+#             */
/*   Updated: 2025-11-21 16:59:33 by mtran            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stddef.h>
#include <stdio.h>

void	*ft_memset(void *b, int c, size_t len)
{
	unsigned char	*ptr;
	size_t			i;

	i = 0;
	ptr = (unsigned char *)b;
	while (i < len)
	{
		ptr[i] = (unsigned char)c;
		i++;
	}
	return (b);
}
/*
int	main(void)
{
	int	str[] = { 5, 0, 1, 0, 1};

	printf("Before mems %i\n", str[0]);
	ft_memset(str, 3, 3);
	printf("After ft memset: %i\n", str[0]);
		printf("After ft memset: %i\n", str[1]);
	memset(str, 3, 3);
	printf("After  memset: %i\n", str[0]);
		printf("After  memset: %i\n", str[1]);
	return (0);
}
*/
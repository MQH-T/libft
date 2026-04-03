/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtran <mtran@student.42.fr>                #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-11-21 16:46:03 by mtran             #+#    #+#             */
/*   Updated: 2025-11-21 16:46:03 by mtran            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stddef.h>
#include <stdio.h>

void	ft_bzero(void *s, size_t n)
{
	unsigned char	*ptr;

	ptr = s;
	ft_memset(ptr, 0, n);
}

// int	main(void)
// {
// 	char str[] = "Hello, World!";
// 	printf("Before bzero: %s\n", str);
// 	ft_bzero(str, 5);
// 	printf("After bzero: %s\n", str);
// 	return (0);
// }
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtran <mtran@student.42.fr>                #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-11-21 16:57:13 by mtran             #+#    #+#             */
/*   Updated: 2025-11-21 16:57:13 by mtran            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned char	*ptr;
	size_t			i;
	unsigned char	c_;

	c_ = '\0';
	c_ = (unsigned char)c;
	ptr = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		if (ptr[i] == c_)
		{
			return ((void *)(&ptr[i]));
		}
		i++;
	}
	return (NULL);
}
/*
int	main(void)
{
	const char *s = "Bonjour le monde";
	void *r1 = ft_memchr(s, 'o', strlen(s));
	void *r2 = memchr(s, 'o', strlen(s));

	printf("ft_memchr: %s, index: %ld\n",
			r1 ? (char *)r1 : "NULL",
			r1 ? (long)((char *)r1 - s) : -1);
	printf("memchr   : %s, index: %ld\n\n",
			r2 ? (char *)r2 : "NULL",
			r2 ? (long)((char *)r2 - s) : -1);


	const char arr[] = {'a', 'b', 0, 'c', 'd'};
	void *r3 = ft_memchr(arr, 0, sizeof(arr));
	printf("Search '\\0' in arr -> index: %ld\n", r3 ? (long)((char *)r3
			- arr) : -1);


	const char *t = "abcdef";
	void *r4 = ft_memchr(t, 'e', 3);
	printf("Search 'e' within 3 bytes -> %ld\n", r4 ? (long)((char *)r4 - t) :
		-1);

	void *r5 = ft_memchr(t, 'z', strlen(t));
	printf("Search 'z' -> %s\n", r5 ? "found" : "not found");

	return (0);
} */
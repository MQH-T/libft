/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtran <mtran@student.42.fr>                #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-11-21 17:00:56 by mtran             #+#    #+#             */
/*   Updated: 2025-11-21 17:00:56 by mtran            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int		i;
	char	c_chr;
	char	*ptr;

	i = 0;
	ptr = NULL;
	c_chr = (char)c;
	while (s[i])
	{
		if (s[i] == c_chr)
		{
			ptr = (char *)&s[i];
		}
		i++;
	}
	if (s[i] == c_chr)
		return ((char *)&s[i]);
	return (ptr);
}

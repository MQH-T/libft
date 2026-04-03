/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtran <mtran@student.42.fr>                #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-11-21 17:01:17 by mtran             #+#    #+#             */
/*   Updated: 2025-11-21 17:01:17 by mtran            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

void	*ft_calloc(size_t nmemb, size_t size);
char	*ft_strdup(const char *s);
size_t	ft_strlen(const char *s);

char	*ft_substr(const char *s, unsigned int start, size_t len)
{
	size_t	length;
	char	*sub;
	size_t	i;

	if (!s)
		return (NULL);
	i = 0;
	length = ft_strlen(s);
	if (start > length)
		return (ft_strdup(""));
	if ((len) > ft_strlen(s + start))
		len = ft_strlen(s + start);
	sub = ft_calloc(len + 1, sizeof(char));
	if (sub == NULL)
		return (NULL);
	while (i < (len))
	{
		sub[i] = s[start + i];
		i++;
	}
	return (sub);
}

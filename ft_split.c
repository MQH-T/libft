/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtran <mtran@student.42.fr>                #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-12-01 18:22:21 by mtran             #+#    #+#             */
/*   Updated: 2025-12-01 18:22:21 by mtran            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_word_len(char const *str, char c)
{
	int	len;

	len = 0;
	while (str[len] && str[len] != c)
		len++;
	return (len);
}

static int	count_words_nb(char const *str, char c)
{
	int	count;
	int	x;

	count = 0;
	x = 0;
	while (*str)
	{
		if (*str != c && x == 0)
		{
			x = 1;
			count++;
		}
		else if (*str == c)
			x = 0;
		str++;
	}
	return (count);
}

void	*ft_free(char **strs, int count)
{
	int	i;

	i = 0;
	while (i < count)
	{
		free(strs[i]);
		i++;
	}
	free(strs);
	return (NULL);
}

static char	*add_string(char const *src, int len)
{
	int		i;
	char	*word;

	i = 0;
	word = ft_calloc(len + 1, sizeof(char));
	if (!word)
		return (NULL);
	while (i < len)
	{
		word[i] = src[i];
		i++;
	}
	word[i] = '\0';
	return (word);
}

char	**ft_split(char const *str, char c)
{
	char	**strs;
	int		words_len;
	int		i;
	int		j;

	i = 0;
	j = 0;
	strs = ft_calloc((count_words_nb(str, c) + 1), sizeof(char *));
	if (!strs)
		return (NULL);
	while (str[i] && j < count_words_nb(str, c))
	{
		while (str[i] == c)
			i++;
		words_len = ft_word_len(str + i, c);
		strs[j] = add_string(str + i, words_len);
		if (!strs[j])
			return (ft_free(strs, j));
		i += words_len;
		j++;
	}
	strs[j] = 0;
	return (strs);
}

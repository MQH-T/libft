/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtran <mtran@student.42.fr>                #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-11-21 17:01:04 by mtran             #+#    #+#             */
/*   Updated: 2025-11-21 17:01:04 by mtran            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"
#include <stdlib.h>

static int	to_trim(const char *set, char c);
static char	*new_str(const char *s1, size_t start, size_t len);
size_t		ft_strlen(const char *s);
void		*ft_calloc(size_t nmemb, size_t size);

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	i;
	int		j;

	j = ft_strlen(s1) - 1;
	i = 0;
	if (ft_strlen(s1) == 0)
		return (ft_strdup(""));
	while (to_trim(set, s1[i]) != 0)
		i++;
	if (i == ft_strlen(s1))
		return (ft_strdup(""));
	while (to_trim(set, s1[j]) == 1)
	{
		j--;
	}
	return (new_str(s1, i, j - i + 1));
}

static int	to_trim(const char *set, char c)
{
	size_t	i;

	i = 0;
	while (set[i])
	{
		if (set[i] == c)
			return (1);
		i++;
	}
	return (0);
}

static char	*new_str(const char *s1, size_t start, size_t len)
{
	char	*new;
	size_t	i;

	i = 0;
	new = ft_calloc(len + 1, sizeof(char));
	if (!new)
		return (NULL);
	while (i < len)
	{
		new[i] = s1[start + i];
		i++;
	}
	return (new);
}

// #include <stdio.h>

// int main(void)
// {
//     struct { const char *s; const char *set; } tests[] = {
//         { "  Hello  ", " " },
//         { "abcHelloabc", "abc" },
//         { "!!!Bonjour!!!", "!" },
//         { "aaaa", "a" },
//         { "", " " },
//         { "NoTrim", "" },
//     };
//     size_t i;
//     char *res;

//     for (i = 0; i < sizeof tests / sizeof tests[0]; ++i) {
//         res = ft_strtrim(tests[i].s, tests[i].set);
//         printf("s1: \"%s\", set: \"%s\" -> ", tests[i].s, tests[i].set);
//         if (res)
//             printf("result: \"%s\"\n", res);
//         else
//             printf("result: (NULL)\n");
//         free(res);
//     }
//     return (0);
// }
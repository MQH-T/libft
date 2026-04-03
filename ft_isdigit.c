/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtran <mtran@student.42.fr>                #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-11-08 10:54:59 by mtran             #+#    #+#             */
/*   Updated: 2025-11-08 10:54:59 by mtran            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_isdigit(int c)
{
	if ((c >= '0' && c <= '9'))
		return (1);
	return (0);
}
// int	main(void)
// {
// 	printf("Test isdigit:\n");
// 	printf("'5' is digit: %d\n", isalpha('5'));
// 	printf("'a' is digit: %d\n", isalpha('a'));
// 	printf("'Z' is digit: %d\n", isalpha('Z'));
// 	printf("'@' is digit: %d\n", isalpha('@'));
// 	return (0);
// }
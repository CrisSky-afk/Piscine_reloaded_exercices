/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csuomins <csuomins@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/10 21:33:22 by csuomins          #+#    #+#             */
/*   Updated: 2025/07/11 15:55:51 by csuomins         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

int	ft_strcmp(char *s1, char *s2)
{
	int		i;

	i = 0;
	while ((s1[i] && s2[i] != 0) && s1[i] == s2[i])
		i++;
	return (s1[i] - s2[i]);
}

// int main (void)
// {
// 	char str1[] = "abc";
// 	char str2[] = "acb";
// 	char str3[] = "abc";
// 	printf("%d\n", ft_strcmp(str1, str2));
// 	printf("%d\n", ft_strcmp(str1, str3));
// 	printf("%d", ft_strcmp(str2, str1));
// }
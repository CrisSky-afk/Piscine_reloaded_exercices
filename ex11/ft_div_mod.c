/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_div_mod.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csuomins <csuomins@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/09 14:58:37 by csuomins          #+#    #+#             */
/*   Updated: 2025/07/09 15:08:59 by csuomins         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

void	ft_div_mod(int a, int b, int *div, int *mod)
{
	*div = a / b;
	*mod = a % b;
}

// int main (void)
// {
// 	int a = 15;
// 	int b = 2;
// 	int div, mod;

// 	ft_div_mod(a, b, &div, &mod);
// 	printf("%i\n", div);
// 	printf("%i", mod);
// 	return (0);
// }
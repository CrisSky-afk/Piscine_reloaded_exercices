/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csuomins <csuomins@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/09 15:09:47 by csuomins          #+#    #+#             */
/*   Updated: 2025/07/11 19:57:42 by csuomins         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

int	ft_iterative_factorial(int nb)
{
	int		r;
	int		i;
	int		max_int;

	if (nb < 0)
		return (0);
	r = 1;
	i = 1;
	max_int = 2147482647;
	while (i <= nb)
	{
		if (r > max_int / i)
			return (0);
		r *= i;
		i++;
	}
	return (r);
}

// int main() {
//   int numero = 12;
//   int resultado = ft_iterative_factorial(numero);
//   printf("O fatorial de %d é %d\n", numero, resultado);
//   return 0;
// }
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_numbers.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csuomins <csuomins@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/09 14:03:22 by csuomins          #+#    #+#             */
/*   Updated: 2025/07/09 14:07:50 by csuomins         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c);

void	ft_print_numbers(void)
{
	int		i;

	i = '0';
	while (i <= '9')
	{
		ft_putchar(i);
		i++;
	}
}

// int main (void)
// {
// 	ft_print_numbers();
// 	return (0);
// }

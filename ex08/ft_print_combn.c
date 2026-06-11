/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_combn.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shulim <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/11 16:37:13 by shulim            #+#    #+#             */
/*   Updated: 2026/06/11 17:05:21 by shulim           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

void	ft_print_array(char *comb, int n)
{
	write(1, comb, n);
}

void	ft_init_comb(char *comb, int n)
{
	int	i;

	i = 0;
	while (i < n)
	{
		comb[i] = i + '0';
		i++;
	}
}

void	ft_print_combn(int n)
{
	char	comb[10];
	int		i;

	if (n <= 0 || n >= 10)
		return ;
	ft_init_comb(comb, n);
	while (1)
	{
		ft_print_array(comb, n);
		i = n - 1;
		while (i >= 0 && comb[i] == '9' - (n - 1 - i))
			i--;
		if (i < 0)
			break ;
		comb[i]++;
		while (++i < n)
			comb[i] = comb[i - 1] + 1;
		write(1, ", ", 2);
	}
}

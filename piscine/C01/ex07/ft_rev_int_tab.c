/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bigbro <bigbro@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:57:41 by bigbro            #+#    #+#             */
/*   Updated: 2026/12/03 18:10:21 by bigbro           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

void	ft_rev_int_tab(int *tab, int size)
{
	int		i;
	int		temp;
	i = 0;
	size--;
	while(i < size)
	{
		temp = tab[size];
		tab[size] = tab[i]; 
		tab[i] = temp;
		i++;
		size--;
	}
}
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_memory.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bigbro <bigbro@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 16:07:19 by bigbro            #+#    #+#             */
/*   Updated: 2026/12/05 00:21:52 by bigbro           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void ft_print_addr(unsigned long nb, char *hex)
{
	char	tab[16];
	int		j;

	j = 15;	
	while (j >= 0)
	{
		tab[j] = hex[nb % 16];
		nb = nb / 16;
		j--;
	}
	write(1, tab, 16);
	write(1, ": ", 1);
}

void	ft_print_hex(unsigned char *c, unsigned int i, unsigned int size, char *hex)
{
	unsigned int	j;

	j = 0;
	while(j < 16)
	{
		if (i + j <size)
		{
			write(1, &hex[c[i + j] / 16], 1);
			write(1, &hex[c[i + j] % 16], 1);
		}
		else
			write(1, "  ", 2);
		if (j % 2 == 1)
			write(1, " ", 1);
		j++;
	}
}

void	ft_print_chars(unsigned char *c, unsigned int i, unsigned int size)
{
	unsigned int	j;

	j = 0;
	while (j < 16 && i + j < size)
	{
		if (c[i + j] >= ' ' && c[i + j] <= '~')
			write(1, &c[i+j], 1);
		else
			write(1, ".", 1);
		j++;
	}
	write(1, "\n", 1);
}

void	*ft_print_memory(void *addr, unsigned int size)
{
	unsigned int	i;
	unsigned char	*c;
	char			*hex;

	hex = "0123456789abcdef";
	c = (unsigned char *)addr;
	i = 0;
	while (i < size)
	{
		ft_print_addr((unsigned long)(c + i), hex);
		ft_print_hex(c, i, size, hex);
		ft_print_chars(c, i, size);
		i += 16;
	}
	return (addr);
}
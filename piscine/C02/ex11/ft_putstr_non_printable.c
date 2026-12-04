/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_non_printable.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bigbro <bigbro@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 15:46:00 by bigbro            #+#    #+#             */
/*   Updated: 2026/12/04 16:06:25 by bigbro           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putstr_non_printable(char *str)
{
	int				i;
	unsigned char 	c;
	char			*hex;
	
	hex = "0123456789abcdef";
	i = 0;
	while (str[i] !='\0')
	{
		c = str[i];
		if(!(str[i] >= ' ' && str[i] <= '~'))
		{
			write(1, "\\", 1);
			write(1, &hex[c / 16], 1);
			write(1, &hex[c % 16], 1);
		}
		else
			write(1, &c, 1);
		i++;
	}
}
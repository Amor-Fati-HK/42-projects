/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bigbro <bigbro@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 15:09:04 by bigbro            #+#    #+#             */
/*   Updated: 2026/12/04 15:43:37 by bigbro           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

unsigned int	ft_strlcpy(char *dst, char *src, unsigned int size)
{
	unsigned int	i;

	i = 0;
	while (src[i] != '\0')
	{
		if (i < size)
			dst[i] = src[i];
		i++;
	}
	if (size != 0)
	{
		if (i < size)
			dst[i] = '\0';
		else
			dst[size - 1] = '\0';
	}
	return (i);
}
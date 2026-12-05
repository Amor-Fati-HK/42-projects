/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bigbro <bigbro@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 22:32:59 by bigbro            #+#    #+#             */
/*   Updated: 2026/12/05 22:42:29 by bigbro           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int		ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int	i;
	
	i = 0;
	while((s1[i] != '\0' && s1[i] == s2[i]) && i < n)
		i++;
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}
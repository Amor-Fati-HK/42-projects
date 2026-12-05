/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bigbro <bigbro@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 23:04:41 by bigbro            #+#    #+#             */
/*   Updated: 2026/12/05 23:58:10 by bigbro           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strstr(char *str, char *to_find)
{
	int		i;
	int		j;
	int		k;

	if(to_find[0] == '\0')
		return (str);
	i = 0;
	while (str[i] != '\0')
	{
		k = i;
		j = 0;
		while (str[k] == to_find[j] && to_find[j] != '\0')
		{
			j++;
			k++;
		}
		if (to_find[j] == '\0')
			return (&str[i]);
		i++;
		j = 0;
	}
	return (0);
}
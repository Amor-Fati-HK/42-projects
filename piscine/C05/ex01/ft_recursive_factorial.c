/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bigbro <bigbro@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 13:57:52 by bigbro            #+#    #+#             */
/*   Updated: 2026/12/29 14:00:54 by bigbro           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int		ft_recursive_factorial(int nb)
{
	if((nb = 0) || (nb = 1))
		return (1);
	else
		return nb * ft_recursive_factorial(nb - 1);
}
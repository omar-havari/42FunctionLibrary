/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohavari <ohavari@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 13:52:18 by ohavari           #+#    #+#             */
/*   Updated: 2025/10/27 13:52:20 by ohavari          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *src, int c, size_t n)
{
	size_t			i;
	unsigned char	*p_src;

	p_src = (unsigned char *)src;
	i = 0;
	while (i < n)
	{
		if (p_src[i] == (unsigned char)c)
			return ((void *)&p_src[i]);
		i++;
	}
	return (NULL);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohavari <ohavari@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 13:54:09 by ohavari           #+#    #+#             */
/*   Updated: 2025/10/27 13:54:10 by ohavari          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	is_set(char c, char const *set)
{
	while (*set)
	{
		if (c == *set)
			return (1);
		set++;
	}
	return (0);
}

char	*ft_strtrim(const char *s, char const *set)
{
	size_t	i;
	size_t	j;
	size_t	len;
	size_t	sublen;
	char	*trimmed;

	if (!s || !set)
		return (NULL);
	len = ft_strlen(s);
	i = 0;
	while (s[i] && is_set(s[i], set))
		i++;
	if (i == len)
		return (ft_strdup(""));
	j = len - 1;
	while (j > i && is_set(s[j], set))
		j--;
	sublen = j - i + 1;
	trimmed = (char *)malloc(sublen + 1);
	if (!trimmed)
		return (NULL);
	ft_memcpy(trimmed, s + i, sublen);
	trimmed[sublen] = '\0';
	return (trimmed);
}

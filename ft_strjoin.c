/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohavari <ohavari@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 13:53:29 by ohavari           #+#    #+#             */
/*   Updated: 2025/10/27 13:53:30 by ohavari          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(const char *s1, const char *s2)
{
	int		i;
	int		word_len;
	char	*word;

	if (!s1 && !s2)
		return (NULL);
	if (!s1)
		s1 = "";
	if (!s2)
		s2 = "";
	word_len = ft_strlen(s1) + ft_strlen(s2);
	word = (char *)malloc(word_len + 1);
	if (!word)
		return (NULL);
	i = 0;
	while (*s1 || *s2)
	{
		if (*s1)
			word[i++] = *s1++;
		else
			word[i++] = *s2++;
	}
	word[i] = '\0';
	return (word);
}

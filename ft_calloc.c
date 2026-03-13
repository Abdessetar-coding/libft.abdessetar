/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abgreou <abgreou@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 08:43:27 by abgreou           #+#    #+#             */
/*   Updated: 2025/11/02 13:58:55 by abgreou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t count, size_t size)
{
	void			*ptr;
	size_t			total;
	size_t			i;
	unsigned char	*temp;

	total = count * size;
	if (size != 0 && total > SIZE_MAX / size)
		return (NULL);
	ptr = malloc(total);
	if (!ptr)
		return (NULL);
	temp = (unsigned char *)ptr;
	i = 0;
	while (i < total)
	{
		temp[i] = 0;
		i++;
	}
	return (ptr);
}

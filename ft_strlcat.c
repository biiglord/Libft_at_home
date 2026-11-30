/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: filimigu <filimigu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 15:56:44 by filimigu          #+#    #+#             */
/*   Updated: 2026/11/30 17:22:18 by filimigu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
// #include <stdio.h>
// #include <bsd/string.h>

size_t	ft_strlcat(char *dest, const char *src, size_t size)
{
	size_t	i_src;
	size_t	i_dest;

	i_dest = 0;
	while (i_dest < size && dest[i_dest])
		i_dest++;
	if (size == i_dest)
		return (size + ft_strlen(src));
	i_src = 0;
	while (src[i_src] && (i_dest + i_src) < (size - 1))
	{
		dest[i_dest + i_src] = src[i_src];
		i_src++;
	}
	dest[i_dest + i_src] = '\0';
	return (i_dest + ft_strlen(src));
}

// Main function for testing purposes only 
// int	main(void)
// {
// 	char	end[32] = "Hello";
// 	char	strt[32] = "h3llo";
// 	size_t	n = 10;
// 	size_t	length = 0;
// 	char	end2[32] = "Hello";
// 	char	strt2[32] = "h3llo";
// 	size_t	n2 = 10;
// 	size_t	length2 = 0;

// 	printf("The starting string is: %s\n", strt);
// 	printf("The ending string is: %s\n", end);
// 	length = ft_strlcat(end, strt, n);
// 	printf("The length of the copied string is: %zu\n", length);
// 	printf("The ending string is now: %s\n", end);
// 	printf("-= SECOND SET OF TESTS =-\n");
// 	printf("The starting string is: %s\n", strt2);
// 	printf("The ending string is: %s\n", end2);
// 	length2 = strlcat(end2, strt2, n2);
// 	printf("The length of the copied string is: %zu\n", length2);
// 	printf("The ending string is now: %s\n", end2);
// 	return (0);
// }

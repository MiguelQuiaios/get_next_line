/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mquiaios <mquiaios@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/17 12:30:47 by mquiaios          #+#    #+#             */
/*   Updated: 2025/06/17 12:35:28 by mquiaios         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*get_next_line(int fd)
{
	static char		*store;
	char			*line;

	if (fd < 0 || BUFFER_SIZE < 1)
		return (NULL);
	store = half_gnl(fd, store);
	if (!store)
		return (NULL);
	line = next_line(store);
	if (!line)
		return (free(store), store = NULL, NULL);
	store = cut_tail(store);
	if (!store)
		return (line);
	return (line);
}

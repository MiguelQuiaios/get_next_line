/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mquiaios <mquiaios@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/17 12:31:55 by mquiaios          #+#    #+#             */
/*   Updated: 2025/06/17 12:32:01 by mquiaios         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# include <fcntl.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>
# include <stdarg.h>
# include <limits.h>

char	*str_join_and_free(char *a, char *b);
char	*next_line(char *str);
char	*cut_tail(char *s);
char	*get_next_line(int fd);
int		has_newline(char *s);
char	*half_gnl(int fd, char *store);

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

#endif

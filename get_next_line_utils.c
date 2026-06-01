/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mquiaios <mquiaios@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/17 12:29:52 by mquiaios          #+#    #+#             */
/*   Updated: 2025/06/30 18:04:01 by mquiaios         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

int	has_newline(char *s)
{
	int	i;

	if (!s)
		return (0);
	i = 0;
	while (s[i])
	{
		if (s[i] == '\n')
			return (1);
		i++;
	}
	return (0);
}


char	*str_join_and_free(char *a, char *b)
{
	char	*new_str;         // Ponteiro para a nova string que será criada (resultado da junção).
	int		len_a;           // Variável para guardar o tamanho da string 'a'.
	int		len_b;           // Variável para guardar o tamanho da string 'b'.
	int		i;               // Índice usado para percorrer 'a'.
	int		j;               // Índice usado para percorrer 'b'.

	len_a = 0;
	len_b = 0;
	while (a && a[len_a])     // Conta o número de caracteres na string 'a', se não for NULL.
		len_a++;
	while (b && b[len_b])     // Conta o número de caracteres na string 'b', se não for NULL.
		len_b++;
	new_str = malloc(len_a + len_b + 1); // Aloca espaço suficiente para as duas strings juntas + '\0'.
	if (!new_str)             // Verifica se a alocação de memória falhou.
		return (NULL);        // Em caso de erro, retorna NULL.

	i = -1;
	while (++i < len_a)       // Copia cada caracter da string 'a' para o início de 'new_str'.
		new_str[i] = a[i];
	j = -1;
	while (++j < len_b)       // Copia cada caracter da string 'b' para 'new_str', logo após 'a'.
		new_str[i + j] = b[j];
	new_str[i + j] = '\0';    // Adiciona o caracter nulo no final para terminar a string.

	free(a);                  // Liberta a memória anteriormente ocupada por 'a', evitando memory leaks.
	return (new_str);         // Devolve o ponteiro para a nova string resultante da junção.
}

char *str_join_and_free(char *a, char *b)
{
	char *new_str;
	int len_a;
	int len_b;
	int i;
	int j;

	
}

char	*next_line(char *str)
{
	char	*line;
	int		i;

	i = 0;
	if (!str || str[0] == '\0')
		return (NULL);
	while (str[i] && str[i] != '\n')
		i++;
	line = malloc(i + (str[i] == '\n') + 1);
	if (!line)
		return (NULL);
	i = 0;
	while (str[i] && str[i] != '\n')
	{
		line[i] = str[i];
		i++;
	}
	if (str[i] == '\n')
		line[i++] = '\n';
	line[i] = '\0';
	return (line);
}

char	*cut_tail(char *s)
{
	char				*new_s;
	int					len;
	int					i;
	int					j;

	i = 0;
	j = 0;
	len = 0;
	while (s[i] && s[i] != '\n')
		i++;
	if (!s[i])
		return (free(s), NULL);
	i++;
	while (s[i + len])
		len++;
	if (len == 0)
		return (free(s), NULL);
	new_s = malloc(len + 1);
	if (!new_s)
		return (free(s), NULL);
	while (s[i])
		new_s[j++] = s[i++];
	new_s[j] = '\0';
	free(s);
	return (new_s);
}

char	*half_gnl(int fd, char *store)
{
	char	*tmp;
	int		count_bytes;

	tmp = malloc(BUFFER_SIZE + 1);
	if (!tmp)
		return (NULL);
	count_bytes = 1;
	while (!has_newline(store) && count_bytes > 0)
	{
		count_bytes = read(fd, tmp, BUFFER_SIZE);
		if (count_bytes == -1)
			break ;
		tmp[count_bytes] = '\0';
		store = str_join_and_free(store, tmp);
		if (!store)
			break ;
	}
	free(tmp);
	if (count_bytes == -1 || !store || *store == '\0')
		return (free(store), NULL);
	return (store);
}

char	*next_line(char *str)
{
	char	*line;
	int		i;

	i = 0;
	if (!str || str[0] == '\0')
		return (NULL); // Return NULL if the input string is empty or NULL

	while (str[i] && str[i] != '\n')
		i++; // Find the position of the newline character or end of string

	line = malloc(i + (str[i] == '\n') + 1); // Allocate memory: length up to '\n', plus 1 if '\n' is present, plus 1 for '\0'
	if (!line)
		return (NULL); // Return NULL if malloc fails

	i = 0;
	while (str[i] && str[i] != '\n')
	{
		line[i] = str[i];
		i++;
	} // Copy characters up to (but not including) '\n'

	if (str[i] == '\n')
		line[i++] = '\n'; // If there is a '\n', include it in the new string

	line[i] = '\0'; // Null-terminate the string

	return (line); // Return the newly allocated line (up to and including '\n' if present)
}
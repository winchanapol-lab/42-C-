/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   header.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 17:41:49 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/30 14:18:16 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HEADER_H
# define HEADER_H

# include <unistd.h>
# include <errno.h>
# include <fcntl.h>
# include <string.h>
# include <stdlib.h>
# include <stdio.h>

void	print(char *str);
void	print_error_file(char *com, char *str);
void	print_error_read(char *com, char *str);
void	print_error_number(char *com, char *str);
void	print_header(char *file, int *hdr);
void	write_tail(char *data, long size, long count);
int		get_size(char *str);
long	ft_atoi(char *str);
int		check_op(char *str);
char	**slipte_input(int *pr, char **strs, long *num);
char	**set_strs(int size);
char	*grow(char *old, long size, long *cap);
int		read_all(int fd, char **data, long *size);
int		tail_fd(int fd, long count);

#endif

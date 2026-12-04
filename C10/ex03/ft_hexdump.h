/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_hexdump.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: student <student@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 00:00:00 by student          #+#    #+#             */
/*   Updated: 2026/11/30 00:00:00 by student         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_HEXDUMP_H
# define FT_HEXDUMP_H

# include <stddef.h>

# define BUF_SIZE 4096
# define LINE_SIZE 16
# define HEX "0123456789abcdef"

typedef struct s_dump
{
	unsigned char	cur[LINE_SIZE];
	unsigned char	prev[LINE_SIZE];
	size_t			n;
	size_t			offset;
	int				has_prev;
	int				canon;
	int				starred;
}	t_dump;

size_t	ft_strlen(const char *s);
int		ft_strcmp(const char *s1, const char *s2);
void	ft_putstr_fd(const char *s, int fd);
size_t	ft_put_offset(char *dst, size_t n, size_t width);
void	ft_error(const char *prog, const char *file, int err);

int		parse_args(t_dump *d, int argc, char **argv);
int		usage(const char *prog);
size_t	build_line(char *o, t_dump *d);

void	dump_init(t_dump *d);
void	dump_feed(t_dump *d, const unsigned char *buf, size_t len);
void	dump_flush(t_dump *d);
void	dump_finish(t_dump *d);

#endif

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pkongkha <pkongkha@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/30 03:48:49 by pkongkha          #+#    #+#             */
/*   Updated: 2026/12/24 03:41:03 by pkongkha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFT_H
# define LIBFT_H
# include <stddef.h>
# include <stdarg.h>
# include <stdbool.h>
# include <search.h>

# ifndef HSEARCH_N_ELEMENTS
#  define HSEARCH_N_ELEMENTS 1024
# endif

# define WHITESPACE_CHARS " \t\n\r\v\f"

typedef struct s_list
{
	struct s_list	*next;
}					t_list;

char	*ft_strchr(const char *s, int c);
char	*ft_strchrnul(const char *s, int c); // GNU
char	*ft_strdup(const char *s);
char	*ft_strjoin(const char *s1, const char *s2);
char	*ft_strmapi(char const *s, char (*f)(unsigned int, char));
char	*ft_strndup(const char *s, size_t size);
char	*ft_strnstr(const char *big, const char *little, size_t len); // BSD
char	*ft_strrchr(const char *s, int c);
char	*ft_strstr(const char *s1, const char *s2);
char	*ft_strtok(char *restrict s, const char *restrict sep);
char	*ft_strtok_r(char *restrict s, const char *restrict sep,
			char **restrict state);
char	*ft_strtrim(char const *s1, char const *set); // FT
int		ft_strcmp(const char *s1, const char *s2);
int		ft_strncmp(const char *s1, const char *s2, size_t n);
size_t	ft_strcspn(const char *s1, const char *s2);
size_t	ft_strlcat(char *restrict dst, const char *restrict src,
			size_t dstsize);
size_t	ft_strlcpy(char *restrict dst, const char *restrict src,
			size_t dstsize);
size_t	ft_strlen(const char *s);
size_t	ft_strspn(const char *s1, const char *s2);
void	ft_striteri(char *s, void (*f)(unsigned int, char *)); // FT

int		ft_isalnum(int c);
int		ft_isalpha(int c);
int		ft_isascii(int c); // FT
int		ft_isdigit(int c);
int		ft_isgraph(int c);
int		ft_isprint(int c);
int		ft_isspace(int c);
int		ft_isxdigit(int c);

int		ft_memcmp(const void *s1, const void *s2, size_t n);
void	*ft_calloc(size_t nelem, size_t elsize);
void	*ft_memchr(const void *s, int c, size_t n);
void	*ft_memcpy(void *restrict s1, const void *restrict s2, size_t n);
void	*ft_memmove(void *s1, const void *s2, size_t n);
void	*ft_memset(void *s, int c, size_t n);
void	*ft_realloc_np(void *ptr, size_t size, size_t old_size); // MY OWN
void	ft_bzero(void *s, size_t n); // DEPRECATED

ENTRY	*ft_hsearch(ENTRY item, ACTION action);
bool	ft_atoi_isoverflow(const char *nptr);
char	*ft_itoa(int n); // FT
int		ft_abs(int i);
int		ft_atoi(const char *str);
int		ft_max(int a, int b); // GNU
int		ft_min(int a, int b); // GNU
int		ft_tolower(int c);
int		ft_toupper(int c); // GNU

char	**ft_split(char const *s, char c); // FT
char	*ft_substr(char const *s, unsigned int start, size_t len); // FT
void	ft_split_destroy(char **strs); // FT

int		ft_lstsize(t_list *lst); // FT
t_list	*ft_lstlast(t_list *lst); // FT
t_list	*ft_lstmap(t_list *lst, void *(*f)(void*), void (*del)(void*)); // FT
void	ft_lstadd_back(t_list **lst, t_list *new); // FT
void	ft_lstadd_front(t_list **lst, t_list *new); // FT
void	ft_lstclear(t_list **lst, void (*del)(void*)); // FT
void	ft_lstdel(t_list **lst, t_list *lst_del, void (*del)(void*)); // FT
void	ft_lstdelone(t_list *lst, void (*del)(void*)); // FT
void	ft_lstiter(t_list *lst, void (*f)(void*)); // FT

void	ft_putchar_fd(char c, int fd); // FT
void	ft_putendl_fd(char *s, int fd); // FT
void	ft_putnbr_fd(int n, int fd); // FT
void	ft_putstr_fd(char *s, int fd); // FT

#endif

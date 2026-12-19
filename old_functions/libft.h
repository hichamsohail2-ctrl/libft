#ifdef LIBFT_H
#define LIBFT_H

void *ft_memccpy(void *dest, void *src, int c, size_t n);//old
char *ft_strcat(char *dst, char *src);//old
int ft_strcmp(const char *s1, const char *s2);//old
char *ft_strcpy(char *dest, char *src);//old
char *ft_strncat(char *dst, char *src, int n);//old
char *ft_strncpy(char *dest, char *src, int size);//old
char *ft_strstr(const char *haystack, const char *needle);//old
void *ft_memalloc(size_t size);//old
void ft_memdel(void **ap);//old
void ft_putchar(char c);//old
void ft_putendl(char const *s);//old
void ft_putnbr(int n);//old
void ft_putstr(char const *s);//old
void ft_strclr(char *s);//old
void ft_strdel(char **as);//old
int ft_strequ(char const *s1, char const *s2);//old
void ft_striter(char *s, void (*f)(char *));//old
char * ft_strmap(char const *s, char (*f)(char));//old
int ft_strnequ(char const *s1, char const *s2, size_t n);//old
char * ft_strnew(size_t size);//old
char * ft_strsub(char const *s, unsigned int start, size_t len);//old
void ft_lstadd(t_list **alst, t_list *new);//old

#endif
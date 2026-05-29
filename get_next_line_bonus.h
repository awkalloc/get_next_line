#ifndef GET_NEXT_LINE_BONUS_H
# define GET_NEXT_LINE_BONUS_H

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 5
# endif

# include <unistd.h>
# include <stdio.h>
# include <stdlib.h>
# include <fcntl.h>

//gnl main functions
char	*get_next_line(int fd);
char	*ft_read_line(char *buffer, int fd);
char	*ft_join_free(char *buffer, char *temp_buffer);
char	*ft_write_line(char *buffer);
char	*ft_clean_buffer(char *buffer);

//gnl utils
int		ft_strlen(char *str);
char	*ft_strjoin(char *s1, char *s2);
char	*ft_strchr(char *str, char c);
void	*ft_calloc(int size, int number);

#endif
#ifndef READ_INFO_H
# define READ_INFO_H

# define READ_SIZE 1024

typedef struct s_read_info
{
	int		fd;
	char	buf[READ_SIZE];
	int		size;
}	t_read_info;

#endif

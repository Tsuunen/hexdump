#include <fcntl.h>
#include <unistd.h>
#include "../includes/read_info.h"
#include "../includes/hexdump.h"

int	hexdump(char **args)
{
	long		addr;
	t_read_info	read_info;

	addr = 0;
	read_info.fd = open(args[0], O_RDONLY);
	if (read_info.fd == -1)
		return (1);
	read_info.size = read(read_info.fd, read_info.buf, 16);
	while (read_info.size > 0)
	{
		print_hex_addr(addr, 7);
		write(1, "\n", 1);
		addr += read_info.size;
		read_info.size = read(read_info.fd, read_info.buf, 16);
	}
	print_hex_addr(addr, 7);
	write(1, "\n", 1);
	return (0);
}

#include "../includes/lib.h"
#include <stdlib.h>
#include <unistd.h>

int	print_hex_addr(long addr, int size)
{
	char	*out;
	int		i;

	out	= malloc(sizeof(*out) * size);
	if (!out)
		return (1);
	i = 0;
	while (i < size)
		out[i++] = '0';
	while (addr != 0)
	{
		out[i - 1] = BASE16[addr % 16];
		addr /= 16;
		i--;
	}
	write(1, out, size);
	free(out);
	return (0);
}

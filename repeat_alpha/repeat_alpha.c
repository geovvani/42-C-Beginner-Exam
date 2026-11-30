#include <unistd.h>

int	main(int argc, char *argv[])
{
	int	i;
	char	ch;
	int	pos;

	if (argc != 2)
	{
		write(1, "\n", 1);
		return (0);
	}
	i = 0;
	pos = 0;
	while (argv[1][i])
	{
		ch = argv[1][i];
		if (ch >= 65 && ch <= 90)
		{
			pos = (ch -65);
			while (pos >= 0)
			{
				write(1, &ch, 1);
				pos--;
			}			
		}
		else if (ch >= 97 && ch <= 122)
		{
			pos = (ch - 97);
			while (pos >= 0)
			{
				write(1, &ch, 1);
				pos--;
			}

		}
		else
		{
			write(1, &ch, 1);
		}	
		i++;
	}
	write(1, "\n", 1);
	return (0);
}

#include <stdlib.h>
#include <string.h>
#include <stdio.h>

// idea: print every pos recursively
//
// abcd
// ^
// l^
//  l^
//  l-^ 
// 
void    swap(char *a, char *b)
{
        char    tmp;

        tmp = *a;
        *a = *b;
        *b = tmp;
}

int	ft_cmp(const void *a, const void *b)
{
	return (*(const char *)a - *(const char *)b);
}
void	rec(char *s, char *b, int *used, int pos, int len)
{
	if (pos == len)
	{
		b[pos] = 0;
		printf("%s\n", b);
		return ;
	}

	// abcd - len:4, pos: 0 -> 4
	// bcd - len:4, pos:1 -> 3
	// cd - len:4, pos:2 -> 2
	// d - len:4, pos:3 -> 1
	int i = 0;
	while (i < len)
	{
		if (!used[i])
		{
			used[i] = 1; // 1100 -> 1000 -> 1100 -> 1110 -> 1111
			b[pos] = s[i];
			rec(s, b, used, pos + 1, len);
			used[i] = 0;
		}
		i++;
	}
}

int	main(int argc, char **argv)
{
	if (argc == 2)
	{
		char *b = malloc(strlen(argv[1]) + 1);
		int *used = calloc(strlen(argv[1]), sizeof(int));
		rec(strdup(argv[1]), b, used, 0, strlen(argv[1]));
	}
	return (0);
}

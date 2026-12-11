#include "../push_swap.h"

int	ft_sqrt(int n)
{
	int	res;

	res = 0;
	 while (res + 1 <= n / (res + 1))
        res++;
    return (res);
}

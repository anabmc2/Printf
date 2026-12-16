#include "ft_printf.h"

int	main()
{
	int ret = 0;
	const char *str = "ba";

	ret = printf("%s\n", str);
	printf("%d\n", ret);
	ret = 0;
	ret = ft_printf("%s\n", str);
	printf("%d\n", ret);


	ret = printf(" %s %s %s %s %s", " - ", "", "4", "", str);
	printf("%d\n", ret);
	ret = 0;
	ret = ft_printf(" %s %s %s %s %s", " - ", "", "4", "", str);
	printf("%d\n", ret);
}


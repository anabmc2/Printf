#include <stdio.h>
int ft_printf(const char *format, ...);

int main(void)
{
    int len_orig, len_custom;
	void *ptr = "oi";

    printf("Original c: ");
    len_orig = printf("%c", 'a');
    printf("\nLength (printf): %d\n", len_orig);

	ft_printf("My c: ");
	len_custom = ft_printf("%c", 'a');
	ft_printf("\nLength (ft_printf): %d\n", len_custom);

	printf("Original s: ");
    len_orig = printf("%s", "hello");
    printf("\nLength (printf): %d\n", len_orig);

	ft_printf("My s: ");
	len_custom = ft_printf("%s", "hello");
	ft_printf("\nLength (ft_printf): %d\n", len_custom);

	printf("Original p: ");
    len_orig = printf("%p", ptr);
    printf("\nLength (printf): %d\n", len_orig);

	ft_printf("My p: ");
	len_custom = ft_printf("%p", ptr);
	ft_printf("\nLength (ft_printf): %d\n", len_custom);

    return 0;
}



/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_ft_printf.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maito <maito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/19 14:00:00 by maito             #+#    #+#             */
/*   Updated: 2026/05/19 14:00:00 by maito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ft_printf.h"
#include <limits.h>
#include <stdio.h>

static void	print_separator(char *title)
{
	printf("\n========================================\n");
	printf("%s\n", title);
	printf("========================================\n");
}

static void	test_char(void)
{
	int	ft_ret;
	int	org_ret;

	print_separator("%c");
	printf("printf\t\t: ");
	org_ret = printf("%c\n", 'A');
	printf("return\t\t: %d\n", org_ret);
	ft_printf("ft_printf\t: ");
	ft_ret = ft_printf("%c\n", 'A');
	printf("return\t\t: %d\n", ft_ret);
}

static void	test_string(void)
{
	int		ft_ret;
	int		org_ret;
	char	*str;

	str = "Hello 42";
	print_separator("%s");
	printf("printf\t\t: ");
	org_ret = printf("%s\n", str);
	printf("return\t\t: %d\n", org_ret);
	ft_printf("ft_printf\t: ");
	ft_ret = ft_printf("%s\n", str);
	printf("return\t\t: %d\n", ft_ret);
	print_separator("%s NULL");
	printf("printf\t\t: ");
	org_ret = printf("%s\n", (char *)NULL);
	printf("return\t\t: %d\n", org_ret);
	ft_printf("ft_printf\t: ");
	ft_ret = ft_printf("%s\n", (char *)NULL);
	printf("return\t\t: %d\n", ft_ret);
}

static void	test_pointer(void)
{
	int		ft_ret;
	int		org_ret;
	int		value;
	void	*ptr;

	value = 42;
	ptr = &value;
	print_separator("%p");
	printf("printf\t\t: ");
	org_ret = printf("%p\n", ptr);
	printf("return\t\t: %d\n", org_ret);
	ft_printf("ft_printf\t: ");
	ft_ret = ft_printf("%p\n", ptr);
	printf("return\t\t: %d\n", ft_ret);
	print_separator("%p NULL");
	printf("printf\t\t: ");
	org_ret = printf("%p\n", NULL);
	printf("return\t\t: %d\n", org_ret);
	ft_printf("ft_printf\t: ");
	ft_ret = ft_printf("%p\n", NULL);
	printf("return\t\t: %d\n", ft_ret);
}

static void	test_decimal(void)
{
	int	ft_ret;
	int	org_ret;

	print_separator("%d");
	printf("printf\t\t: ");
	org_ret = printf("%d\n", 42);
	printf("return\t\t: %d\n", org_ret);
	ft_printf("ft_printf\t: ");
	ft_ret = ft_printf("%d\n", 42);
	printf("return\t\t: %d\n", ft_ret);
	print_separator("%d negative");
	printf("printf\t\t: ");
	org_ret = printf("%d\n", -42);
	printf("return\t\t: %d\n", org_ret);
	ft_printf("ft_printf\t: ");
	ft_ret = ft_printf("%d\n", -42);
	printf("return\t\t: %d\n", ft_ret);
	print_separator("%d INT_MIN");
	printf("printf\t\t: ");
	org_ret = printf("%d\n", INT_MIN);
	printf("return\t\t: %d\n", org_ret);
	ft_printf("ft_printf\t: ");
	ft_ret = ft_printf("%d\n", INT_MIN);
	printf("return\t\t: %d\n", ft_ret);
}

static void	test_integer(void)
{
	int	ft_ret;
	int	org_ret;

	print_separator("%i");
	printf("printf\t\t: ");
	org_ret = printf("%i\n", 12345);
	printf("return\t\t: %d\n", org_ret);
	ft_printf("ft_printf\t: ");
	ft_ret = ft_printf("%i\n", 12345);
	printf("return\t\t: %d\n", ft_ret);
}

static void	test_unsigned(void)
{
	int				ft_ret;
	int				org_ret;
	unsigned int	n;

	n = UINT_MAX;
	print_separator("%u");
	printf("printf\t\t: ");
	org_ret = printf("%u\n", n);
	printf("return\t\t: %d\n", org_ret);
	ft_printf("ft_printf\t: ");
	ft_ret = ft_printf("%u\n", n);
	printf("return\t\t: %d\n", ft_ret);
}

static void	test_hex_lower(void)
{
	int				ft_ret;
	int				org_ret;
	unsigned int	n;

	n = 0xabcdef42;
	print_separator("%x");
	printf("printf\t\t: ");
	org_ret = printf("%x\n", n);
	printf("return\t\t: %d\n", org_ret);
	ft_printf("ft_printf\t: ");
	ft_ret = ft_printf("%x\n", n);
	printf("return\t\t: %d\n", ft_ret);
}

static void	test_hex_upper(void)
{
	int				ft_ret;
	int				org_ret;
	unsigned int	n;

	n = 0xabcdef42;
	print_separator("%X");
	printf("printf\t\t: ");
	org_ret = printf("%X\n", n);
	printf("return\t\t: %d\n", org_ret);
	ft_printf("ft_printf\t: ");
	ft_ret = ft_printf("%X\n", n);
	printf("return\t\t: %d\n", ft_ret);
}

static void	test_percent(void)
{
	int	ft_ret;
	int	org_ret;

	print_separator("%%");
	printf("printf\t\t: ");
	org_ret = printf("%%\n");
	printf("return\t\t: %d\n", org_ret);
	ft_printf("ft_printf\t: ");
	ft_ret = ft_printf("%%\n");
	printf("return\t\t: %d\n", ft_ret);
}

static void	test_mixed(void)
{
	int	ft_ret;
	int	org_ret;

	print_separator("mixed format");
	printf("printf\t\t: ");
	org_ret = printf("c=%c s=%s p=%p d=%d i=%i u=%u x=%x X=%X %%\n", 'A',
			"hello", "hello", -42, 42, UINT_MAX, 48879, 48879);
	printf("return\t\t: %d\n", org_ret);
	ft_printf("ft_printf\t: ");
	ft_ret = ft_printf("c=%c s=%s p=%p d=%d i=%i u=%u x=%x X=%X %%\n", 'A',
			"hello", "hello", -42, 42, UINT_MAX, 48879, 48879);
	printf("return\t\t: %d\n", ft_ret);
}

int	main(void)
{
	test_char();
	test_string();
	test_pointer();
	test_decimal();
	test_integer();
	test_unsigned();
	test_hex_lower();
	test_hex_upper();
	test_percent();
	test_mixed();
	return (0);
}

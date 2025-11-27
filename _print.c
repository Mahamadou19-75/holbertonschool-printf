#include "main.h"

/**
 * _printf - Custom printf function
 * @format: format string
 * Return: number of characters printed
 */
int _printf(const char *format, ...)
{

	va_list args;
	int i = 0, count = 0;

	if (!format)
	return (-1);

	va_start(args, format);

	while (format[i])
	{
	if (format[i] == '%' && format[i + 1])
	{
	i++;
		if (format[i] == 'd' || format[i] == 'i')
	count += print_int(args);
	else
	{
		write(1, "%", 1);
		write(1, &format[i], 1);
		count += 2;
	}
	}
	else
	{
	write(1, &format[i], 1);
	count++;
			}
        i++;
	}

		va_end(args);
	return (count);
}

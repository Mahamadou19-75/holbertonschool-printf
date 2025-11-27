#include <stdio.h>
#include "main.h"

int main(void)
{
	_printf("Value: %d\n", 42);
	printf("Value: %d\n", 42);

	_printf("Value: %i\n", -1234);
	printf("Value: %i\n", -1234);

	return (0);
}

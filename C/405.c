#include <stdint.h>
#include <stdlib.h>
#include <string.h>


#define MAX_HEX_LENGTH (8)


static char half_byte_to_hex(char num);


char *toHex(int num)
{
	char *result           = malloc(MAX_HEX_LENGTH + 1);
	result[MAX_HEX_LENGTH] = '\0';

	// create hex string
	uint32_t bits = (uint32_t)num;
	for (size_t i = 0; i < MAX_HEX_LENGTH; i++)
	{
		char half_byte                 = (char)((bits >> (i * 4)) & 0b1111u);
		result[MAX_HEX_LENGTH - 1 - i] = half_byte_to_hex(half_byte);
	}

	// remove leading zeros
	size_t leading_zeros = 0;
	while (leading_zeros < MAX_HEX_LENGTH - 1 && result[leading_zeros] == '0')
	{
		leading_zeros++;
	}

	if (leading_zeros > 0)
	{
		memmove(result, result + leading_zeros, MAX_HEX_LENGTH + 1 - leading_zeros);
	}

	return result;
}


static char half_byte_to_hex(char num)
{
	if (num < 10)
	{
		return (char)('0' + num);
	}
	else if (num < 16)
	{
		return (char)('a' + num - 10);
	}
	else
	{
		return ' ';
	}
}

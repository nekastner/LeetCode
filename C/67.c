#include <stdlib.h>
#include <string.h>


static inline char chr_to_int(char x);
static inline char int_to_chr(char x);


char *addBinary(const char *a, const char *b)
{
	size_t a_len = strlen(a);
	size_t b_len = strlen(b);

	const size_t sum_len = (a_len > b_len ? a_len : b_len) + 1;
	char        *sum     = malloc(sum_len + 1);

	sum[sum_len] = '\0';

	int carry = 0;
	for (size_t i = sum_len; i-- > 0;)
	{
		int column_sum = carry;
		if (a_len > 0)
		{
			column_sum += chr_to_int(a[--a_len]);
		}
		if (b_len > 0)
		{
			column_sum += chr_to_int(b[--b_len]);
		}
		sum[i] = int_to_chr((char)(column_sum & 1));
		carry  = column_sum >> 1;
	}

	bool has_leading_zero = sum[0] == '0';
	if (has_leading_zero)
	{
		memmove(sum, sum + 1, sum_len);
	}

	return sum;
}


static inline char chr_to_int(char x)
{
	return (char)(x - '0');
}

static inline char int_to_chr(char x)
{
	return (char)(x + '0');
}

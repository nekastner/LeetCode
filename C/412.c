#include <stdlib.h>
#include <string.h>


#define MAX_NUMBER_SIZE sizeof("2147483647")

#define FIZZ "Fizz"
#define BUZZ "Buzz"


static char *copy_string(const char *source, size_t size);

static char *number_to_string(int number);


char **fizzBuzz(int n, int *returnSize)
{
	char **result = (char **)malloc(sizeof(char *) * n);

	for (int number = 1; number <= n; number++)
	{
		bool is_fizz = number % 3 == 0;
		bool is_buzz = number % 5 == 0;

		if (is_fizz && is_buzz)
		{
			result[number - 1] = copy_string(FIZZ BUZZ, sizeof(FIZZ BUZZ));
		}
		else if (is_fizz)
		{
			result[number - 1] = copy_string(FIZZ, sizeof(FIZZ));
		}
		else if (is_buzz)
		{
			result[number - 1] = copy_string(BUZZ, sizeof(BUZZ));
		}
		else
		{
			result[number - 1] = number_to_string(number);
		}
	}

	*returnSize = n;
	return result;
}


static char *copy_string(const char *source, size_t size)
{
	char *copy = malloc(size);
	memcpy(copy, source, size);
	return copy;
}

static char *number_to_string(int number)
{
	char  buffer[MAX_NUMBER_SIZE];
	char *buffer_end  = buffer + sizeof(buffer);
	char *first_digit = buffer_end - 1;

	*first_digit = '\0';
	while (number > 0)
	{
		first_digit--;
		*first_digit = (char)('0' + number % 10);
		number /= 10;
	}

	return copy_string(first_digit, buffer_end - first_digit);
}

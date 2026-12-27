#include "main.h"

/**
 * _prime_helper - recursively checks whether n is divisible by any i >= 2
 * @n: integer to test
 * @i: current divisor candidate
 *
 * Return: 1 if prime, 0 otherwise
 */
int _prime_helper(int n, int i)
{
	if (n % i == 0)
		return (0);
	if (i > n / i)
		return (1);

	return (_prime_helper(n, i + 1));
}

/**
 * is_prime_number - returns 1 if the input integer is a prime number, else 0
 * @n: integer to check
 *
 * Return: 1 if n is prime, 0 otherwise
 */
int is_prime_number(int n)
{
	if (n <= 1)
		return (0);

	return (_prime_helper(n, 2));
}

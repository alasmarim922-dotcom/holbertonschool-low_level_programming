#include "main.h"

/**
 * _sqrt_helper - finds the natural square root of n recursively
 * @n: target number
 * @i: current candidate root
 *
 * Return: natural square root of n, or -1 if none exists
 */
int _sqrt_helper(int n, int i)
{
	if (i * i == n)
		return (i);
	if (i > n / i)
		return (-1);

	return (_sqrt_helper(n, i + 1));
}

/**
 * _sqrt_recursion - returns the natural square root of a number
 * @n: number to evaluate
 *
 * Return: natural square root of n, or -1 if n does not have one
 */
int _sqrt_recursion(int n)
{
	if (n < 0)
		return (-1);
	if (n == 0 || n == 1)
		return (n);

	return (_sqrt_helper(n, 1));
}

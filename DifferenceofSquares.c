/*
	Source : https://exercism.org/tracks/c/exercises/difference-of-squares/
*/
#include <stdio.h>

unsigned int	square_of_sum(unsigned int number)
{
	int	i;
	int	arr[number];
	int	j;
	int	result;

	i = 0;
	j = number;
	result = 0;
	while (number)
	{
		arr[i] = number;
		i++;
		number--;
	}
	i = 0;
	while (i < j)
		result += arr[i++];
	return (result * result);
}
unsigned int	sum_of_squares(unsigned int number)
{
	int	i;
	int	arr[number];
	int	j;
	int	result;

	i = 0;
	j = number;
	result = 0;
	while (number)
	{
		arr[i] = number * number;
		i++;
		number--;
	}
	i = 0;
	while (i < j)
		result += arr[i++];
	return (result);
}
unsigned int	difference_of_squares(unsigned int number)
{
	if (number == 1)
		return (0);
	sum_of_squares(number);
	square_of_sum(number);
	return (square_of_sum(number) - sum_of_squares(number));
}
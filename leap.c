/*
	Source : https://exercism.org/tracks/c/exercises/leap/
*/

#include <stdbool.h>

bool	leap_year(int year)
{
	if (year == 0)
		return (false);
	if (year % 4 == 0 && year % 100 != 0)
		return (true);
	if (year % 400 == 0 && year % 4 == 0)
		return (true);
	else
		return (false);
}
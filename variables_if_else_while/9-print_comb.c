#include <stdio.h>

/**
 * main - Entry point
 *
 * Return: Always 0 (Success)
 */
int main(void)
{
	int i;
	int j;
	int k;

	for (i = 0; i <= 8; i++)
	{
		for (j = i + 1; j <= 9; j++)
		{
			for (k = 0; k < 4; k++)
			{
				if (i == 8 && j == 9 && k > 1)
					break;
				putchar(k == 0 ? i + '0' : k == 1 ? j + '0' : k == 2 ? ',' : ' ');
			}
		}
	}
	putchar('\n');

	return (0);
}

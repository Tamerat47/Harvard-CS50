#include <stdio.h>
#include <cs50.h>

int main(void)
{
	//user input 
	int a = get_int("Enter a Height of a pyramid: ");

	//print a right angle triangle
	for (int i=1;i<a;i++)
	{
		for (int j=0;j<i;j++)
		{
			printf("#");
		}
	printf("\n");
	}
}

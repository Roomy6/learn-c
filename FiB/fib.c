#include <stdio.h>

int x = 0;
int y = 0;
int z = 0;

int main()
{
	while(z <= 255)
	{
		z = x+y;
		if(z < 1) { x++; }
		y = x;
		x = z;
		printf("%d \n", z);
	}
}
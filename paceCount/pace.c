/*

	This project is based on a mesuring techinique
	I came up with. Countinc every pace on the right-hand
	up to 10 and incementing untill 5. Then incrementing by
	one on the left hand.

	Leading to a measurement of 10's on the right hand
	and 50's on the left.

	In total you can measure upto 250 Meters.

*/

#include <stdio.h>

int main(void)
{
	float pace_10s, pace_50s;
	float total;
	float meter, kilometer;

	printf("Enter 10's paces: ");
	scanf("%f", &pace_10s);

	printf("Enter 50's paces: ");
	scanf("%f", &pace_50s);

	pace_10s = pace_10s * 10;
	pace_50s = pace_50s * 50;

	total = pace_10s + pace_50s;

	meter = total;
	kilometer = total / 1000;

	printf("10's: %.2f\n50's: %.2f\n", pace_10s, pace_50s); 
	printf("total: %f\n", total);
	printf("Kilometers: %f\n", kilometer);
	printf("Meters: %f\n", meter);

	return 0;
}
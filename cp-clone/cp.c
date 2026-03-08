#include <stdio.h>

FILE *fprt1, *fprt2;
int c;

int main(int argc, char* argv[])
{
	if(argc <= 2) { printf("Invalid arguments.\n"); return 1; }
	else
	{
		/* Load first argument */
		fprt1 = fopen(argv[1], "r");
		if(fprt1 == NULL) { printf("Cannon open file.\n"); return 1; }

		/* Load seconds argument */
		fprt2 = fopen(argv[2], "w");
		if(fprt2 == NULL) { printf("Cannon open file.\n"); return 1; }

		/* Loop though file data */
		while((c = fgetc(fprt1)) != EOF)
		{
			/* Write it to fprt2 */
			fputc(c, fprt2);
		}

		/* Close files and exit */
		fclose(fprt1);
		fclose(fprt2);
		return 0;
	}
}
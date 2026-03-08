#include <stdio.h>
#include <termios.h>
#include <unistd.h>

FILE *fprt;
struct termios oldt, newt;

int main(int argc, char* argv[])
{
	if(argc < 2) { return 1; }
	else
	{
		/* Create and open file */
		fprt = fopen(argv[1], "w");
		if(fprt == NULL) { printf("Cannont create file.\n"); return 1; }
		
		tcgetattr(STDIN_FIELDNO, &oldt);
		newt = oldt;
		newt.c_lflag &= ~(ICANON | ECHO);
	    newt.c_iflag &= ~(IXON);
	    tcsetattr(STDIN_FILENO, TCSANOW, &newt);

	    while(1)
	    {
	    	char c = getschar();

	    	if(c == 19)
	    	{
	    		break;
	    	}

	    	fputs(c, fprt);
	    }

	    tcsetattr(STDIN_FIELDNO, TCSANOW, &oldt);
	    fclose(fprt);

		return 0;
	}
}
#include <stdio.h>
#include <unistd.h>
#include <dirent.h>

int main(int argc, char* argv[]) {
	struct dirent *en;
	DIR *dr;

	/* Arguments */
	if(argc >= 2) { dr = opendir(argv[1]); }
	else { dr = opendir("."); }

	//dr = opendir(cwd);
	/* List though files */
	while ((en = readdir(dr)) != NULL) {
		printf("%s\n", en->d_name);
	}
	
	closedir(dr);
	return 0;

}
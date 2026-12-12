//COMMAND LINE CALCULATOR, ALPHA VERSION
/* ./[PROGRAM] = ARGUMENT 0
 * [O] = ARGUMENT 1
 * [N1] = ARGUMENT 2
 * [N2] = ARGUMENT 3*/

#include <stdio.h>
#include <stdlib.h> //required for atoi
#include <math.h> //unused for now
#include <string.h> //required for strcmp


int main(int argc, char *argv[]) {
	int total;
	int a = atoi(argv[2]);
	int b = atoi(argv[3]);


	if (argc != 4) {
		printf("USAGE: ./[PROGRAM] [O] [N1] [N2]\n");
		return 1;
	}

	else if (strcmp(argv[1], "+") == 0) {
		total = a + b;
		printf("ADDED SUCCESSFULLY.\n");
		printf("TOTAL: %d\n", total);
	}

	else {
		printf("INVALID ARGUMENTS.\n");
		return 1;
	}

	return 0;
}

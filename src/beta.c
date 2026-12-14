//COMMAND LINE CALCULATOR, BETA VERSION
/* ./[PROGRAM] = ARGUMENT 0
 * [O] = ARGUMENT 1
 * [N1] = ARGUMENT 2
 * [N2] = ARGUMENT 3*/

#include <stdio.h>
#include <stdlib.h> //required for atoi
#include <math.h> //unused for now
#include <string.h> //required for strcmp


int main(int argc, char *argv[]) {
    double total;

    if (argc != 4) {
	puts("USAGE: ./[PROGRAM] [O] [N1] [N2]");
	puts("-help -nn1 -nn2, for HELP MENU");
	return 1;
    }

    else if (strcmp(argv[1], "-add") == 0) {
	double a = atoi(argv[2]);
	double b = atoi(argv[3]);


	//return a + b;
	total = a + b;
	printf("TOTAL: %.3f\n", total);
    }

    else if (strcmp(argv[1], "-sub") == 0) {
	double a = atoi(argv[2]);
	double b = atoi(argv[3]);

	total = a - b;
	printf("SUBTRACTED SUCCESSFULLY.\n");
	printf("TOTAL: %.3f\n", total);
    }

    else if (strcmp(argv[1], "-div") == 0) {
	double a = atoi(argv[2]);
	double b = atoi(argv[3]);

	total = a / b;
	printf("DIVISED SUCCESSFULLY\n");
	printf("TOTAL: %.3f\n", total);
    }

    else if (strcmp(argv[1], "-mul") == 0) {
	double a = atoi(argv[2]);
	double b = atoi(argv[3]);

	total = a * b;
	printf("MULTIPLIED SUCCESSFULLY.\n");
	printf("TOTAL: %.3f\n", total);
    }

    else if (strcmp(argv[1], "-help") == 0 || strcmp(argv[2], "-nn1") == 0 || strcmp(argv[3], "-nn3") == 0) {
	printf("FLAGS: \n");
	printf("	-add, addition\n");
	printf("	-sub, subtraction\n");
	printf("	-div, division\n");
	printf("	-mul, multiplication\n");
	printf("	-help -nn1 -nn2, HELP MENU [DISPLAYS THIS MENU]\n");
    }

    else {
	printf("INVALID ARGUMENTS.\n");
	return 1;
    }

    return 0;
}

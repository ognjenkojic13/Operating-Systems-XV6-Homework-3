#include "kernel/types.h"
#include "kernel/stat.h"
#include "user.h"



int
main(int argc, char *argv[])
{
	int *niz, *a, *b;

    get_data("a", &a);

    get_data("b", &b);

    get_data("niz", &niz);

	for(int i = 0;i<2049;i++){

		printf("%d ", niz[i]);
        
	}

	printf("chl a=%d b = %d\n", *a, *b);

	*a = -1;

	*b = -2;

	exit();
}

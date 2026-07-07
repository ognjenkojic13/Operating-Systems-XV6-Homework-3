#include "kernel/types.h"
#include "kernel/stat.h"
#include "user.h"

int niz[2049];


int
main(int argc, char *argv[])
{
	int a = 5;

	int b = 6;

	share_data("a", &a, sizeof(int));

	share_data("b", &b, sizeof(int));

	share_data("niz", niz, 2049*sizeof(int));

	for(int i = 0;i<2049;i++){

		niz[i] = -i;
	}


	int child = fork();

	if(!child){

		exec("/bin/child", argv);
	}

	wait();

	printf("parent %d %d\n", a, b);

	exit();
}

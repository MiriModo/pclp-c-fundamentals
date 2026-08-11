#include "func3.h"

int verif_el_valid(int r1, int c1, int r2, int c2)
{
	if (r1 == r2 || c1 == c2)
		return 0;
	else
		return 1;
}

int tip_trg(int c1, int c2, int s)
{
	if (c1 < c2 && s == -1)
		return 1;
	else if (c1 < c2 && s == 1)
		return 2;
	else if (c1 > c2 && s == 1)
		return 3;
	else
		return 4;
}

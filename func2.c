#include "func2.h"

void iluminare_zona(char a[][55], int n, int m, int i1, int j1)
{
	for (int i = i1 - 1; i >= 0; i--) {
		if (a[i][j1] == '#' || (a[i][j1] >= '0' && a[i][j1] <= '4'))
			break;
		a[i][j1] = 'x';
	}

	for (int i = i1 + 1; i < n; i++) {
		if (a[i][j1] == '#' || (a[i][j1] >= '0' && a[i][j1] <= '4'))
			break;
		a[i][j1] = 'x';
	}

	for (int j = j1 - 1; j >= 0; j--) {
		if (a[i1][j] == '#' || (a[i1][j] >= '0' && a[i1][j] <= '4'))
			break;
		a[i1][j] = 'x';
	}

	for (int j = j1 + 1; j < m; j++) {
		if (a[i1][j] == '#' || (a[i1][j] >= '0' && a[i1][j] <= '4'))
			break;
		a[i1][j] = 'x';
	}
}

int verificare_L(char a[][55], int i, int j)
{
	int nr = 0;

	if (a[i][j - 1] == 'L')
		nr++;

	if (a[i][j + 1] == 'L')
		nr++;

	if (a[i - 1][j] == 'L')
		nr++;

	if (a[i + 1][j] == 'L')
		nr++;

	return nr;
}

void adaugare_x(char a[][55], int i, int j)
{
	if (a[i][j - 1] == '-')
		a[i][j - 1] = 'x';

	if (a[i][j + 1] == '-')
		a[i][j + 1] = 'x';

	if (a[i - 1][j] == '-')
		a[i - 1][j] = 'x';

	if (a[i + 1][j] == '-')
		a[i + 1][j] = 'x';
}

int verificare_2L(char a[][55], int n, int m, int i1, int j1)
{
	for (int i = i1 - 1; i >= 0; i--) {
		if (a[i][j1] == '#' || (a[i][j1] >= '0' && a[i][j1] <= '4'))
			break;
		else if (a[i][j1] == 'L')
			return 0;
		a[i][j1] = 'x';
	}

	for (int i = i1 + 1; i < n; i++) {
		if (a[i][j1] == '#' || (a[i][j1] >= '0' && a[i][j1] <= '4'))
			break;
		else if (a[i][j1] == 'L')
			return 0;
		a[i][j1] = 'x';
	}

	for (int j = j1 - 1; j >= 0; j--) {
		if (a[i1][j] == '#' || (a[i1][j] >= '0' && a[i1][j] <= '4'))
			break;
		else if (a[i1][j] == 'L')
			return 0;
		a[i1][j] = 'x';
	}

	for (int j = j1 + 1; j < m; j++) {
		if (a[i1][j] == '#' || (a[i1][j] >= '0' && a[i1][j] <= '4'))
			break;
		else if (a[i1][j] == 'L')
			return 0;
		a[i1][j] = 'x';
	}

	return 1;
}

int verificare_lin(char a[][55], int i, int j)
{
	int nr = 0;

	if (a[i][j - 1] == '-')
		nr++;

	if (a[i][j + 1] == '-')
		nr++;

	if (a[i - 1][j] == '-')
		nr++;

	if (a[i + 1][j] == '-')
		nr++;

	return nr;
}

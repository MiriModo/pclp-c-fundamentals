#include <stdio.h>
#include "func2.h"

int main(void)
{
	int o, n, m;
	char grid[55][55];

	scanf("%d%d%d", &o, &n, &m);

	for (int i = 0; i < n; i++)
		for (int j = 0; j < m; j++)
			scanf(" %c", &grid[i][j]);

	if (o == 1) {
		for (int i = 0; i < n; i++)
			for (int j = 0; j < m; j++)
				if (grid[i][j] == 'L')
					iluminare_zona(grid, n, m, i, j);

		for (int i = 0; i < n; i++)
			for (int j = 0; j < m; j++)
				if (grid[i][j] >= '0' && grid[i][j] <= '4' &&
					verificare_L(grid, i, j) >= grid[i][j] - '0')
					adaugare_x(grid, i, j);

		for (int i = 0; i < n; i++) {
			for (int j = 0; j < m; j++)
				printf("%c ", grid[i][j]);
			printf("\n");
		}
	} else {
		for (int i = 0; i < n; i++)
			for (int j = 0; j < m; j++)
				if (grid[i][j] == 'L' && verificare_2L(grid, n, m, i, j) == 0) {
					printf("zero");
					return 0;
				}

		for (int i = 0; i < n; i++)
			for (int j = 0; j < m; j++)
				if (grid[i][j] >= '0' && grid[i][j] <= '4' &&
					verificare_L(grid, i, j) > grid[i][j] - '0') {
					printf("zero");
					return 0;
				}

		for (int i = 0; i < n; i++)
			for (int j = 0; j < m; j++)
				if (grid[i][j] >= '0' && grid[i][j] <= '4' &&
					verificare_lin(grid, i, j) + verificare_L(grid, i, j) <
					grid[i][j] - '0') {
					printf("zero");
					return 0;
				}

		printf("ichi");
	}

	return 0;
}

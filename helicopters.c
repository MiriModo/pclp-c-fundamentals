#include <stdio.h>
#include <stdlib.h>
#include "func3.h"

int main(void)
{
	int n, m, a[1005][1005], k;

	scanf("%d%d", &n, &m);

	for (int i = 1; i <= n; i++)
		for (int j = 1; j <= m; j++)
			scanf("%d", &a[i][j]);

	scanf("%d", &k);
	int valid_corect = 0, valid_gresit = 0, vec[10000];

	for (int i = 1; i <= k; i++) {
		int r1, c1, r2, c2, s;
		scanf("%d%d%d%d%d", &r1, &c1, &r2, &c2, &s);

		if (verif_el_valid(r1, c1, r2, c2) == 0)
			printf("Elicopterul %d este pozitionat necorespunzator!\n", i);
		else {

			int L = abs(r2 - r1) + 1, suma = 0;

			if (r1 > r2) {
				int a;
				a = r1;
				r1 = r2;
				r2 = a;

				a = c1;
				c1 = c2;
				c2 = a;
			}

			int trg = tip_trg(c1, c2, s);

			if (trg == 1)
				for (int i = r1; i <= r2; i++)
					for (int j = c1; j <= c1 + i - r1; j++)
						suma += a[i][j];
			else if (trg == 2)
				for (int i = r1; i <= r2; i++)
					for (int j = c1 + i - r1; j <= c2; j++)
						suma += a[i][j];
			else if (trg == 3)
				for (int i = r1; i <= r2; i++)
					for (int j = c2; j <= c2 - i + r2; j++)
						suma += a[i][j];
			else if (trg == 4)
				for (int i = r1; i <= r2; i++)
					for (int j = c1; j >= c2 - i + r2; j--)
						suma += a[i][j];

			if (suma == L * (L + 1) / 2)
				valid_corect++;
			else if ((double)suma < (double)L * (double)(L + 1) / (double)4) {
				valid_gresit++;
				vec[valid_gresit] = i;
			}
		}
	}
	printf("%d\n%d\n", valid_corect, valid_gresit);

	for (int i = 1; i <= valid_gresit; i++)
		printf("%d ", vec[i]);
}

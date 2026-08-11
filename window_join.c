#include <stdio.h>
#include "func1.h"

int main(void)
{
	int window;
	scanf("%d", &window);

	long long t[100005] = {0}, x[100005] = {0}, n = 0;

	while (1) {
		scanf("%lld", &t[n]);
		scanf("%lld", &x[n]);
		if (!t[n] && !x[n])
			break;
		n++;
	}

	for (int i = 0; i < n - 1; i++) {
		for (int j = i + 1; j < n; j++) {
			if (t[j] - t[i] <= window) {
				long long no2 = cmmdc(x[i], x[j]);
				long long no1 = x[i] * x[j] / no2;
				printf("%lld %lld\n", no1, no2);
			}
		}
	}

	return 0;
}

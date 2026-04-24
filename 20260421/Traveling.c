#include <stdio.h>

int main(void){
	int N;
	scanf("%d", &N);

	int x = 0, y = 0, t = 0;
	int xi, yi, ti;
	for (int i = 0; i < N; i++){
		scanf("%d %d %d", &ti, &xi, &yi);

		while (xi != x || yi != y){
			if (ti == t) {
				printf("No");
				return 0;
			}

			t++;

			if (xi != x){
				if (xi - x > 0){
					x++;
					continue;
				} else {
					x--;
					continue;
				}
			}

			if (yi != y){
				if (yi - y > 0){
					y++;
					continue;
				} else {
					y--;
					continue;
				}
			}
		}

		
		if ((ti - t) % 2 == 0) {
			continue;
		} else {
			printf("No");
			return 0;
		}
	}

	printf("Yes");
	return 0;
}

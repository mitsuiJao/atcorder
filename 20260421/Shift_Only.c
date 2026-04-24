#include <stdio.h>
#include <stdlib.h>

int main(void){
	int N;
	scanf("%d", &N);
	int *ptr = (int*)calloc(N, sizeof(int));
	if (ptr == NULL){
		return 1;
	}
	for (int i=0; i<N; i++){
		scanf("%d", &ptr[i]);
	}

	int flg = 1;
	int counter = 0;
	while (flg == 1){
		for (int i = 0; i < N; i++){
			if (ptr[i] % 2 == 1){
				flg = 0;
				break;
			} else {
				ptr[i] = ptr[i] / 2;
			}
		}

		if (flg == 0) break;

		counter++;
	}

	printf("%d", counter);
	free(ptr);
}

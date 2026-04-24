#include <stdio.h>
#include <stdlib.h>

// 1 include    0 not include
int isinclude(int *arr, int len, int target){
	for (int i = 0; i < len; i++){
		if (arr[i] == target) {
			return 1;
		}
	}
	 return 0;
}

void search(int *friends, int *items, int *history, int N, int M, int *count, int current){
	// printf("%d\n", current);
	for (int i = 0; i < M; i++){
		if (current == friends[i] && isinclude(history, N, items[i]) == 0) {
			history[(*count)++] = items[i];
			search(friends, items, history, N, M, count, items[i]);
		}
	}
}

int main(void){
	int N, M;
	scanf("%d %d", &N, &M);

	int *friends = (int*)calloc(M, sizeof(int));
	int *items   = (int*)calloc(M, sizeof(int));
	int *history = (int*)calloc(N, sizeof(int));

	for (int i = 0; i < M; i++){
		scanf("%d %d", &friends[i], &items[i]);
	}	

	int current = 1, count = 1;
	history[0] = 1;
	search(friends, items, history, N, M, &count, current);
	
	printf("%d\n", count);
//	for (int i = 0; i < N; i++){
//		printf("%d\n", history[i]);
//	}
	free(friends); free(items); free(history);
	return 0;
}

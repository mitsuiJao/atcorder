#include <stdio.h>
#include <stdlib.h>

// 1 include    0 not include
int isinclude(int *arr, int len, int target){
	if (arr[target] != 0) {
		return 1;
	} else {
		return 0;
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

	int **graph = (int**)calloc(N, sizeof(int*));
	int *dig = (int*)calloc(N, sizeof(int));

	for (int i = 0; i < M; i++){
		graph[friends[i]] = (int*)realloc(graph[friends[i]], (++dig[i]) * sizeof(int));
		graph[friends[i]][dig[i]] = items[i];
	}

	int current = 1, count = 1;
	history[0] = 1;
//	search(friends, items, history, N, M, &count, current, 0);
	for (int j = 0; j < N; j++) {
		for (int i = 0; i < dig[j]; i++){
			if (isinclude(history, N, graph[current][i]) == 0) {
				history[graph[current][i]] = 1;
				count++;
			}
		}
	}
	
	printf("%d\n", count);
//	for (int i = 0; i < N; i++){
//		printf("%d\n", history[i]);
//	}

	for (int i = 0; i < N; i++) {
		free(graph[i]);
	}
	free(friends); free(items); free(history); free(dig); free(graph);
	return 0;
}

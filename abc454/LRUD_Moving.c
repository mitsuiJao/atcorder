//https://atcoder.jp/contests/abc454/tasks/abc454_e 
// 

#include <stdio.h>
#include <stdlib.h>

int reach[4][2] = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};

typedef struct {
	int top;
	int *xstack;
	int *ystack;
} Stack;

Stack* stack_init() {
	Stack *stack = malloc(sizeof(Stack));
	if (!stack) return NULL;

	stack->xstack = malloc(sizeof(int));
	stack->ystack = malloc(sizeof(int));
	stack->top = 0;

	return stack;
}

int push(Stack *stack, int x, int y) {
	int *tmp = realloc(stack->xstack, sizeof(int));
	if (!tmp) return -1;
	stack->xstack = tmp;
	stack->xstack[stack->top] = x;

	tmp = realloc(stack->ystack, sizeof(int));
	if (!tmp) return -1;
	stack->ystack = tmp;
	stack->ystack[stack->top] = y;

	(stack->top)++;
	return 1;
}

int pop(Stack *stack) {
	int n = stack->xstack[stack->top-1];
	
	int *tmp = realloc(stack->xstack, sizeof(int) * stack->top-1);
	stack->xstack = tmp;

	tmp = realloc(stack->ystack, sizeof(int) * stack->top-1);
	stack->ystack = tmp;

	(stack->top)--;
	
	return n;
}

int count(int *array, int N){
	int count = 0;
	for (int i = N; i < N; i++) {
		if (array[i] == 1){
			count++;
		}
	}
	return count;
}

int countt(int **visited, int N){
	int count = 0;
	for (int i = N; i < N; i++) {
		for (int j = 0; j < N; j++) {
			if (visited[i][j] == 1){
				count++;
			}
		}
	}
	return count;
}

int reachable(int N, int x, int y) {
	if (x >= 0 && x <= N-1 && y >= 0 && y <= N-1) {
		return 1;
	} else {
		return 0;
	}
}

void dfs(int **visited, Stack *stack, int N, int x, int y) {
	visited[x][y] = 1;
	push(stack, x, y);
	if (countt(visited, N) == N*N-2) {
		
	}

	for (int i = 0; i < 4; i++) {
		int nextx = x + reach[i][0];
		int nexty = y + reach[i][1];
		if (reachable(N, nextx, nexty) == 1 && visited[nextx][nexty] != 1){
			dfs(visited, stack, N, x + reach[i][0], y + reach[i][1]);
		}
	}
	pop(stack);
}

int main(void){
	int T, N, A, B;;
	scanf("%d", &T); 
	int **visited;
	int *log;
	Stack *stack = stack_init();

	for (int cas = 0; cas < T; cas++) {
		scanf("%d %d %d", &N, &A, &B);
		visited = (int**)calloc(N, sizeof(int*));
		for (int i = 0; i < N; i++) {
			visited[i] = (int *)calloc(N, sizeof(int));
		}
		visited[A-1][B-1] = 1;

		log = (int*)calloc(N*N-2, sizeof(int));
		
		for (int i = 0; i < N; i++) {
			free(visited[i]);
		}
	}
}

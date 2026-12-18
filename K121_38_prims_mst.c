// Experiment 38: Prim's Minimum Spanning Tree Algorithm
#include <stdio.h>
#define MAX 50
#define INF 999999
int main(void) {
  int n, g[MAX][MAX], used[MAX] = {0}, total = 0;
  printf("Number of vertices: ");
  scanf("%d", &n);
  if (n < 1 || n > MAX)
    return 0;
  printf("Enter weight matrix (0 means no edge):\n");
  for (int i = 0; i < n; i++)
    for (int j = 0; j < n; j++) {
      scanf("%d", &g[i][j]);
      if (i != j && g[i][j] == 0)
        g[i][j] = INF;
    }
  used[0] = 1;
  for (int k = 1; k < n; k++) {
    int best = INF, u = -1, v = -1;
    for (int i = 0; i < n; i++)
      if (used[i])
        for (int j = 0; j < n; j++)
          if (!used[j] && g[i][j] < best) {
            best = g[i][j];
            u = i;
            v = j;
          }
    if (v == -1) {
      puts("Graph is disconnected");
      return 0;
    }
    printf("%d - %d : %d\n", u, v, best);
    total += best;
    used[v] = 1;
  }
  printf("Total MST weight = %d\n", total);
  return 0;
}

// Experiment 40: Dijkstra's Shortest Path Algorithm
#include <stdio.h>
#define MAX 50
#define INF 999999
int main(void) {
  int n, g[MAX][MAX], d[MAX], done[MAX] = {0}, src;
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
  printf("Source vertex: ");
  scanf("%d", &src);
  if (src < 0 || src >= n)
    return 0;
  for (int i = 0; i < n; i++)
    d[i] = INF;
  d[src] = 0;
  for (int k = 0; k < n; k++) {
    int u = -1, best = INF;
    for (int i = 0; i < n; i++)
      if (!done[i] && d[i] < best) {
        best = d[i];
        u = i;
      }
    if (u == -1)
      break;
    done[u] = 1;
    for (int v = 0; v < n; v++)
      if (!done[v] && g[u][v] < INF && d[u] + g[u][v] < d[v])
        d[v] = d[u] + g[u][v];
  }
  for (int i = 0; i < n; i++)
    if (d[i] == INF)
      printf("%d: unreachable\n", i);
    else
      printf("%d: %d\n", i, d[i]);
  return 0;
}

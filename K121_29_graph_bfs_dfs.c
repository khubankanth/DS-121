// Experiment 29: Graph Using Adjacency Matrix with BFS and DFS
#include <stdio.h>
#define MAX 50
int g[MAX][MAX], seen[MAX], n;
void dfs(int v) {
  seen[v] = 1;
  printf("%d ", v);
  for (int i = 0; i < n; i++)
    if (g[v][i] && !seen[i])
      dfs(i);
}
int main(void) {
  int e, u, v, start, q[MAX], front = 0, rear = 0;
  printf("Vertices and edges: ");
  scanf("%d%d", &n, &e);
  if (n < 1 || n > MAX)
    return 0;
  for (int i = 0; i < e; i++) {
    scanf("%d%d", &u, &v);
    if (u >= 0 && u < n && v >= 0 && v < n)
      g[u][v] = g[v][u] = 1;
  }
  printf("Start vertex: ");
  scanf("%d", &start);
  if (start < 0 || start >= n)
    return 0;
  seen[start] = 1;
  q[rear++] = start;
  printf("BFS: ");
  while (front < rear) {
    u = q[front++];
    printf("%d ", u);
    for (v = 0; v < n; v++)
      if (g[u][v] && !seen[v]) {
        seen[v] = 1;
        q[rear++] = v;
      }
  }
  for (int i = 0; i < n; i++)
    seen[i] = 0;
  printf("\nDFS: ");
  dfs(start);
  puts("");
  return 0;
}

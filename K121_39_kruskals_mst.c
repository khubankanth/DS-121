// Experiment 39: Kruskal's Minimum Spanning Tree Algorithm
#include <stdio.h>
typedef struct {
  int u, v, w;
} Edge;
int parent[100];
int root(int x) {
  while (parent[x] != x) {
    parent[x] = parent[parent[x]];
    x = parent[x];
  }
  return x;
}
int main(void) {
  Edge e[500];
  int n, m, total = 0, used = 0;
  printf("Vertices and edges: ");
  scanf("%d%d", &n, &m);
  if (n < 1 || n > 100 || m < 0 || m > 500)
    return 0;
  for (int i = 0; i < n; i++)
    parent[i] = i;
  for (int i = 0; i < m; i++) {
    scanf("%d%d%d", &e[i].u, &e[i].v, &e[i].w);
    if (e[i].u < 0 || e[i].u >= n || e[i].v < 0 || e[i].v >= n) {
      puts("Invalid vertex");
      return 0;
    }
  }
  for (int i = 0; i < m; i++)
    for (int j = i + 1; j < m; j++)
      if (e[i].w > e[j].w) {
        Edge t = e[i];
        e[i] = e[j];
        e[j] = t;
      }
  for (int i = 0; i < m && used < n - 1; i++) {
    int a = root(e[i].u), b = root(e[i].v);
    if (e[i].u >= 0 && e[i].u < n && e[i].v >= 0 && e[i].v < n && a != b) {
      parent[a] = b;
      printf("%d - %d : %d\n", e[i].u, e[i].v, e[i].w);
      total += e[i].w;
      used++;
    }
  }
  if (used != n - 1)
    puts("Graph is disconnected");
  else
    printf("Total MST weight = %d\n", total);
  return 0;
}

// Experiment 27: Graph Representation Using Adjacency List
#include <stdio.h>
#include <stdlib.h>
typedef struct Node {
  int v;
  struct Node *next;
} Node;
int main(void) {
  int n, e, u, v;
  printf("Vertices and edges: ");
  scanf("%d%d", &n, &e);
  if (n < 1 || n > 100)
    return 0;
  Node *g[100] = {0};
  for (int i = 0; i < e; i++) {
    scanf("%d%d", &u, &v);
    if (u < 0 || u >= n || v < 0 || v >= n)
      continue;
    Node *p = malloc(sizeof *p);
    p->v = v;
    p->next = g[u];
    g[u] = p;
    p = malloc(sizeof *p);
    p->v = u;
    p->next = g[v];
    g[v] = p;
  }
  for (int i = 0; i < n; i++) {
    printf("%d:", i);
    for (Node *p = g[i]; p; p = p->next)
      printf(" %d", p->v);
    puts("");
  }
  for (int i = 0; i < n; i++)
    while (g[i]) {
      Node *t = g[i];
      g[i] = g[i]->next;
      free(t);
    }
  return 0;
}

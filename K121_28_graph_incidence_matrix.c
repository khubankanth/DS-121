// Experiment 28: Graph Representation Using Incidence Matrix
#include <stdio.h>
int main(void) {
  int n, e, a[50][50] = {0}, u, v;
  printf("Enter vertices and edges: ");
  scanf("%d%d", &n, &e);
  if (n < 1 || n > 50 || e < 0 || e > 50)
    return 0;
  printf("Enter each edge (u v), vertices numbered from 0:\n");
  for (int j = 0; j < e; j++) {
    scanf("%d%d", &u, &v);
    if (u >= 0 && u < n && v >= 0 && v < n) {
      a[u][j] = 1;
      a[v][j] = 1;
    }
  }
  printf("Incidence matrix:\n");
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < e; j++)
      printf("%d ", a[i][j]);
    puts("");
  }
  return 0;
}

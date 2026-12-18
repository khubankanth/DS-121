// Experiment 8: Substring Search
#include <stdio.h>
int main(void) {
  char s[200], p[100];
  int found = 0;
  printf("Enter main string: ");
  fgets(s, sizeof s, stdin);
  printf("Enter substring: ");
  fgets(p, sizeof p, stdin);
  int n = 0, m = 0;
  while (s[n] && s[n] != '\n')
    n++;
  s[n] = '\0';
  while (p[m] && p[m] != '\n')
    m++;
  p[m] = '\0';
  for (int i = 0; i <= n - m; i++) {
    int j = 0;
    while (j < m && s[i + j] == p[j])
      j++;
    if (j == m) {
      printf("Substring found at position %d\n", i + 1);
      found = 1;
      break;
    }
  }
  if (!found)
    puts("Substring not found");
  return 0;
}

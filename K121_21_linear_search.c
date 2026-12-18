// Experiment 21: Linear Search
#include <stdio.h>
int main(void) {
  int a[100], n, key, pos = -1;
  printf("Enter n: ");
  scanf("%d", &n);
  if (n < 1 || n > 100)
    return 0;
  for (int i = 0; i < n; i++)
    scanf("%d", &a[i]);
  printf("Search key: ");
  scanf("%d", &key);
  for (int i = 0; i < n; i++)
    if (a[i] == key) {
      pos = i;
      break;
    }
  if (pos < 0)
    puts("Not found");
  else
    printf("Found at index %d\n", pos);
  return 0;
}

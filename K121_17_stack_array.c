// Experiment 17: Stack Using Array
#include <stdio.h>
#define MAX 100
int main(void) {
  int s[MAX], top = -1, c, x;
  do {
    printf("1.Push 2.Pop 3.Peek 4.Display 0.Exit: ");
    scanf("%d", &c);
    if (c == 1) {
      if (top == MAX - 1)
        puts("Stack full");
      else {
        printf("Value: ");
        scanf("%d", &x);
        s[++top] = x;
      }
    } else if (c == 2) {
      if (top == -1)
        puts("Stack empty");
      else
        printf("Popped: %d\n", s[top--]);
    } else if (c == 3) {
      if (top == -1)
        puts("Stack empty");
      else
        printf("Top: %d\n", s[top]);
    } else if (c == 4) {
      for (int i = top; i >= 0; i--)
        printf("%d ", s[i]);
      puts("");
    }
  } while (c);
  return 0;
}

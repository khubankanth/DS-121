// Experiment 18: Stack Using Linked List
#include <stdio.h>
#include <stdlib.h>
typedef struct Node {
  int data;
  struct Node *next;
} Node;
int main(void) {
  Node *top = NULL;
  int c, x;
  do {
    printf("1.Push 2.Pop 3.Peek 4.Display 0.Exit: ");
    scanf("%d", &c);
    if (c == 1) {
      Node *p = malloc(sizeof *p);
      if (!p)
        continue;
      scanf("%d", &x);
      p->data = x;
      p->next = top;
      top = p;
    } else if (c == 2) {
      if (!top)
        puts("Stack empty");
      else {
        Node *t = top;
        printf("Popped: %d\n", t->data);
        top = top->next;
        free(t);
      }
    } else if (c == 3) {
      if (top)
        printf("Top: %d\n", top->data);
      else
        puts("Stack empty");
    } else if (c == 4) {
      for (Node *t = top; t; t = t->next)
        printf("%d ", t->data);
      puts("");
    }
  } while (c);
  while (top) {
    Node *t = top;
    top = top->next;
    free(t);
  }
  return 0;
}

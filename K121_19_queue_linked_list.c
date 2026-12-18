// Experiment 19: Queue Using Linked List
#include <stdio.h>
#include <stdlib.h>
typedef struct Node {
  int data;
  struct Node *next;
} Node;
int main(void) {
  Node *f = NULL, *r = NULL;
  int c, x;
  do {
    printf("1.Enqueue 2.Dequeue 3.Peek 4.Display 0.Exit: ");
    scanf("%d", &c);
    if (c == 1) {
      Node *p = malloc(sizeof *p);
      if (!p)
        continue;
      scanf("%d", &x);
      p->data = x;
      p->next = NULL;
      if (r)
        r->next = p;
      else
        f = p;
      r = p;
    } else if (c == 2) {
      if (!f)
        puts("Queue empty");
      else {
        Node *t = f;
        printf("Removed: %d\n", t->data);
        f = f->next;
        if (!f)
          r = NULL;
        free(t);
      }
    } else if (c == 3) {
      if (f)
        printf("Front: %d\n", f->data);
      else
        puts("Queue empty");
    } else if (c == 4) {
      for (Node *t = f; t; t = t->next)
        printf("%d ", t->data);
      puts("");
    }
  } while (c);
  while (f) {
    Node *t = f;
    f = f->next;
    free(t);
  }
  return 0;
}

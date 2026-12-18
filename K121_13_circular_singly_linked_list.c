// Experiment 13: Circular Singly Linked List Operations
#include <stdio.h>
#include <stdlib.h>
typedef struct Node {
  int data;
  struct Node *next;
} Node;
void display(Node *h) {
  if (!h) {
    puts("List is empty");
    return;
  }
  Node *t = h;
  do {
    printf("%d ", t->data);
    t = t->next;
  } while (t != h);
  puts("");
}
int main(void) {
  Node *last = NULL;
  int c, x;
  do {
    printf("1.Insert end 2.Delete beginning 3.Display 0.Exit: ");
    scanf("%d", &c);
    if (c == 1) {
      scanf("%d", &x);
      Node *p = malloc(sizeof *p);
      if (!p)
        continue;
      p->data = x;
      if (!last) {
        p->next = p;
        last = p;
      } else {
        p->next = last->next;
        last->next = p;
        last = p;
      }
    } else if (c == 2 && last) {
      Node *h = last->next;
      if (h == last)
        last = NULL;
      else
        last->next = h->next;
      free(h);
    } else if (c == 3)
      display(last ? last->next : NULL);
  } while (c);
  if (last) {
    Node *h = last->next;
    last->next = NULL;
    while (h) {
      Node *t = h;
      h = h->next;
      free(t);
    }
  }
  return 0;
}

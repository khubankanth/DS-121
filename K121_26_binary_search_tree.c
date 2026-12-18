// Experiment 26: Binary Search Tree
#include <stdio.h>
#include <stdlib.h>
typedef struct Node {
  int data;
  struct Node *l, *r;
} Node;
Node *insert(Node *t, int x) {
  if (!t) {
    t = malloc(sizeof *t);
    if (t) {
      t->data = x;
      t->l = t->r = NULL;
    }
    return t;
  }
  if (x < t->data)
    t->l = insert(t->l, x);
  else if (x > t->data)
    t->r = insert(t->r, x);
  return t;
}
void inorder(Node *t) {
  if (t) {
    inorder(t->l);
    printf("%d ", t->data);
    inorder(t->r);
  }
}
int search(Node *t, int x) {
  if (!t)
    return 0;
  if (t->data == x)
    return 1;
  return x < t->data ? search(t->l, x) : search(t->r, x);
}
void clear(Node *t) {
  if (t) {
    clear(t->l);
    clear(t->r);
    free(t);
  }
}
int main(void) {
  Node *t = NULL;
  int n, x;
  printf("How many values? ");
  scanf("%d", &n);
  for (int i = 0; i < n; i++) {
    scanf("%d", &x);
    t = insert(t, x);
  }
  printf("Inorder: ");
  inorder(t);
  printf("\nSearch value: ");
  scanf("%d", &x);
  puts(search(t, x) ? "Found" : "Not found");
  clear(t);
  return 0;
}

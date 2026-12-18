// Experiment 25: Binary Tree Using Linked Nodes
#include <stdio.h>
#include <stdlib.h>
typedef struct Node {
  int data;
  struct Node *left, *right;
} Node;
Node *create(void) {
  int x;
  printf("Enter value (-1 for no node): ");
  scanf("%d", &x);
  if (x == -1)
    return NULL;
  Node *p = malloc(sizeof *p);
  if (!p)
    return NULL;
  p->data = x;
  printf("Left child of %d\n", x);
  p->left = create();
  printf("Right child of %d\n", x);
  p->right = create();
  return p;
}
void inorder(Node *r) {
  if (r) {
    inorder(r->left);
    printf("%d ", r->data);
    inorder(r->right);
  }
}
void freeTree(Node *r) {
  if (r) {
    freeTree(r->left);
    freeTree(r->right);
    free(r);
  }
}
int main(void) {
  Node *r = create();
  printf("Inorder: ");
  inorder(r);
  puts("");
  freeTree(r);
  return 0;
}

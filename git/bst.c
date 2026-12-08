#include <stdio.h>
#include <stdlib.h>
struct node { int data; struct node *left, *right; };
struct node *newNode(int x) {
    struct node *n = (struct node *)malloc(sizeof(struct node));
    n->data = x; n->left = n->right = NULL;
    return n;
}
struct node *insert(struct node *r, int x) {
    if (!r) return newNode(x);
    if (x < r->data) r->left = insert(r->left, x);
    else if (x > r->data) r->right = insert(r->right, x);
    else printf("Duplicate ignored\n");
    return r;
}
struct node *minNode(struct node *r) { while (r->left) r = r->left; return r; }
struct node *delete(struct node *r, int x) {
    if (!r) { printf("Value not found\n"); return NULL; }
    if (x < r->data) r->left = delete(r->left, x);
    else if (x > r->data) r->right = delete(r->right, x);
    else {
        if (!r->left) { struct node *t = r->right; free(r); return t; }
        if (!r->right) { struct node *t = r->left; free(r); return t; }
        struct node *s = minNode(r->right);
        r->data = s->data;
        r->right = delete(r->right, s->data);
    }
    return r;
}
int search(struct node *r, int x) {
    while (r) {
        if (x == r->data) return 1;
        r = (x < r->data) ? r->left : r->right;
    }
    return 0;
}
void inorder(struct node *r)   { if (r) { inorder(r->left); printf("%d ", r->data); inorder(r->right); } }
void preorder(struct node *r)  { if (r) { printf("%d ", r->data); preorder(r->left); preorder(r->right); } }
void postorder(struct node *r) { if (r) { postorder(r->left); postorder(r->right); printf("%d ", r->data); } }
int height(struct node *r) {
    if (!r) return 0;
    int l = height(r->left), h = height(r->right);
    return (l > h ? l : h) + 1;
}
int main() {
    struct node *root = NULL;
    int ch, x;
    while (1) {
        printf("\n--- BINARY SEARCH TREE ---\n1.Insert 2.Delete 3.Search 4.Inorder 5.Preorder 6.Postorder 7.Height 8.Exit\nChoice: ");
        scanf("%d", &ch);
        switch (ch) {
        case 1: printf("Value: "); scanf("%d", &x); root = insert(root, x); break;
        case 2: printf("Value: "); scanf("%d", &x); root = delete(root, x); break;
        case 3: printf("Value: "); scanf("%d", &x); printf(search(root, x) ? "Found\n" : "Not found\n"); break;
        case 4: printf("Inorder: ");   inorder(root);   printf("\n"); break;
        case 5: printf("Preorder: ");  preorder(root);  printf("\n"); break;
        case 6: printf("Postorder: "); postorder(root); printf("\n"); break;
        case 7: printf("Height = %d\n", height(root)); break;
        case 8: return 0;
        default: printf("Invalid choice\n");
        }
    }
}
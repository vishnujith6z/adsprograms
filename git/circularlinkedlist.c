#include <stdio.h>
#include <stdlib.h>
struct node { int data; struct node *next; };
struct node *last = NULL;  
struct node *newNode(int x) {
    struct node *n = (struct node *)malloc(sizeof(struct node));
    n->data = x; n->next = n;
    return n;
}
void insertBegin(int x) {
    struct node *n = newNode(x);
    if (!last) { last = n; return; }
    n->next = last->next; last->next = n;
}
void insertEnd(int x) {
    insertBegin(x);
    last = last->next;
}
void deleteBegin() {
    if (!last) { printf("List is empty\n"); return; }
    struct node *h = last->next;
    printf("Deleted %d\n", h->data);
    if (h == last) last = NULL; else last->next = h->next;
    free(h);
}
void deleteEnd() {
    if (!last) { printf("List is empty\n"); return; }
    printf("Deleted %d\n", last->data);
    if (last->next == last) { free(last); last = NULL; return; }
    struct node *t = last->next;
    while (t->next != last) t = t->next;
    t->next = last->next; free(last); last = t;
}
void search(int x) {
    if (!last) { printf("List is empty\n"); return; }
    struct node *t = last->next; int pos = 1;
    do {
        if (t->data == x) { printf("Found at position %d\n", pos); return; }
        t = t->next; pos++;
    } while (t != last->next);
    printf("Not found\n");
}
void display() {
    if (!last) { printf("List is empty\n"); return; }
    struct node *t = last->next;
    do { printf("%d -> ", t->data); t = t->next; } while (t != last->next);
    printf("(back to head)\n");
}
int main() {
    int ch, x;
    while (1) {
        printf("\n--- CIRCULAR LINKED LIST ---\n1.Insert Begin 2.Insert End 3.Delete Begin 4.Delete End 5.Search 6.Display 7.Exit\nChoice: ");
        scanf("%d", &ch);
        switch (ch) {
        case 1: printf("Value: "); scanf("%d", &x); insertBegin(x); break;
        case 2: printf("Value: "); scanf("%d", &x); insertEnd(x); break;
        case 3: deleteBegin(); break;
        case 4: deleteEnd(); break;
        case 5: printf("Value: "); scanf("%d", &x); search(x); break;
        case 6: display(); break;
        case 7: return 0;
        default: printf("Invalid choice\n");
        }
    }
}
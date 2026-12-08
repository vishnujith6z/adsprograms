#include <stdio.h>
#define MAX 5
int q[MAX], front = 0, rear = -1;
void enqueue(int x) {
    if (rear == MAX - 1) printf("Queue Overflow\n");
    else q[++rear] = x;
}
void dequeue() {
    if (front > rear) printf("Queue Underflow\n");
    else printf("Dequeued %d\n", q[front++]);
}
void display() {
    if (front > rear) { printf("Queue is empty\n"); return; }
    printf("Queue (front to rear): ");
    for (int i = front; i <= rear; i++) printf("%d ", q[i]);
    printf("\n");
}
int main() {
    int ch, x;
    while (1) {
        printf("\n--- QUEUE OPERATIONS ---\n1.Enqueue 2.Dequeue 3.Display 4.Exit\nChoice: ");
        scanf("%d", &ch);
        switch (ch) {
        case 1: printf("Value: "); scanf("%d", &x); enqueue(x); break;
        case 2: dequeue(); break;
        case 3: display(); break;
        case 4: return 0;
        default: printf("Invalid choice\n");
        }
    }
}
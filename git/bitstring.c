
#include <stdio.h>
#define MAX 32
int n;
void readSet(int s[], char name) {
    int k, e;
    for (int i = 0; i < n; i++) s[i] = 0;
    printf("Number of elements in set %c: ", name); scanf("%d", &k);
    printf("Enter elements (1-%d): ", n);
    while (k--) {
        scanf("%d", &e);
        if (e >= 1 && e <= n) s[e - 1] = 1; else printf("%d ignored (out of universe)\n", e);
    }
}
void show(int s[], const char *name) {
    printf("%s bit string = ", name);
    for (int i = 0; i < n; i++) printf("%d", s[i]);
    printf("   elements = { ");
    for (int i = 0; i < n; i++) if (s[i]) printf("%d ", i + 1);
    printf("}\n");
}
int main() {
    int A[MAX], B[MAX], R[MAX], ch, e, subset;
    printf("Size of universal set (max %d): ", MAX); scanf("%d", &n);
    if (n < 1 || n > MAX) { printf("Invalid size\n"); return 1; }
    readSet(A, 'A'); readSet(B, 'B');
    while (1) {
        printf("\n--- SET OPERATIONS (BIT STRING) ---\n1.Display A and B 2.Union 3.Intersection 4.Difference (A-B)\n5.Complement of A 6.Symmetric Difference 7.Is A subset of B? 8.Membership test in A\n9.Exit\nChoice: ");
        scanf("%d", &ch);
        switch (ch) {
        case 1: show(A, "A"); show(B, "B"); break;
        case 2: for (int i = 0; i < n; i++) R[i] = A[i] | B[i]; show(R, "A U B"); break;
        case 3: for (int i = 0; i < n; i++) R[i] = A[i] & B[i]; show(R, "A ^ B"); break;
        case 4: for (int i = 0; i < n; i++) R[i] = A[i] & !B[i]; show(R, "A - B"); break;
        case 5: for (int i = 0; i < n; i++) R[i] = !A[i]; show(R, "A'"); break;
        case 6: for (int i = 0; i < n; i++) R[i] = A[i] ^ B[i]; show(R, "A xor B"); break;
        case 7:
            subset = 1;
            for (int i = 0; i < n; i++) if (A[i] && !B[i]) subset = 0;
            printf(subset ? "A is a subset of B\n" : "A is NOT a subset of B\n");
            break;
        case 8:
            printf("Element: "); scanf("%d", &e);
            if (e >= 1 && e <= n && A[e - 1]) printf("%d belongs to A\n", e);
            else printf("%d does not belong to A\n", e);
            break;
        case 9: return 0;
        default: printf("Invalid choice\n");
        }
    }
}
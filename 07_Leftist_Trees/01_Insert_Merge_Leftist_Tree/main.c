#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data, dist;
    struct Node *left, *right;
};

struct Node* create(int data) {
    struct Node* n = malloc(sizeof(struct Node));
    n->data = data;
    n->dist = 0;
    n->left = n->right = NULL;
    return n;
}

int getDist(struct Node* n) {
    return n ? n->dist : -1;
}

struct Node* merge(struct Node* a, struct Node* b) {
    if (!a) return b;
    if (!b) return a;
    if (a->data > b->data) {
        struct Node* t = a; a = b; b = t;
    }
    a->right = merge(a->right, b);
    if (getDist(a->left) < getDist(a->right)) {
        struct Node* t = a->left; a->left = a->right; a->right = t;
    }
    a->dist = getDist(a->right) + 1;
    return a;
}

struct Node* insert(struct Node* root, int data) {
    return merge(root, create(data));
}

void inorder(struct Node* root) {
    if (!root) return;
    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}

int main() {
    struct Node *h1 = NULL, *h2 = NULL;
    int a[] = {10, 20, 15};
    int b[] = {5, 25, 30};
    for (int i = 0; i < 3; i++) h1 = insert(h1, a[i]);
    for (int i = 0; i < 3; i++) h2 = insert(h2, b[i]);

    printf("Heap 1 inorder: "); inorder(h1);
    printf("\nHeap 2 inorder: "); inorder(h2);

    struct Node* root = merge(h1, h2);
    printf("\nAfter merge inorder: "); inorder(root);
    printf("\nMinimum element: %d\n", root->data);
    return 0;
}
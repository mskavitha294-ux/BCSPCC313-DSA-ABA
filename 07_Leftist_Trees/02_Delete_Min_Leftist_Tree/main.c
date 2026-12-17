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

struct Node* deleteMin(struct Node* root) {
    if (!root) return NULL;
    printf("Deleted minimum: %d\n", root->data);
    struct Node* newRoot = merge(root->left, root->right);
    free(root);
    return newRoot;
}

void inorder(struct Node* root) {
    if (!root) return;
    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}

int main() {
    struct Node* root = NULL;
    int a[] = {10, 5, 20, 15, 25};
    for (int i = 0; i < 5; i++) root = insert(root, a[i]);

    printf("Before deletion inorder: ");
    inorder(root);
    printf("\n");

    root = deleteMin(root);
    root = deleteMin(root);

    printf("After deletion inorder: ");
    inorder(root);
    printf("\nNew minimum: %d\n", root->data);
    return 0;
}
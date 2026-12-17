#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
    int lthread, rthread;
};

struct Node* create(int data) {
    struct Node* n = malloc(sizeof(struct Node));
    n->data = data;
    n->left = n->right = NULL;
    n->lthread = n->rthread = 1;
    return n;
}

struct Node* insert(struct Node* root, int data) {
    struct Node *ptr = root, *parent = NULL;
    while (ptr != NULL) {
        if (data == ptr->data) {
            printf("%d already exists\n", data);
            return root;
        }
        parent = ptr;
        if (data < ptr->data) {
            if (!ptr->lthread) ptr = ptr->left;
            else break;
        } else {
            if (!ptr->rthread) ptr = ptr->right;
            else break;
        }
    }
    struct Node* n = create(data);
    if (parent == NULL) return n;
    if (data < parent->data) {
        n->left = parent->left;
        n->right = parent;
        parent->lthread = 0;
        parent->left = n;
    } else {
        n->right = parent->right;
        n->left = parent;
        parent->rthread = 0;
        parent->right = n;
    }
    printf("%d inserted\n", data);
    return root;
}

struct Node* leftmost(struct Node* n) {
    if (!n) return NULL;
    while (!n->lthread) n = n->left;
    return n;
}

void inorder(struct Node* root) {
    struct Node* cur = leftmost(root);
    while (cur) {
        printf("%d ", cur->data);
        cur = cur->rthread ? cur->right : leftmost(cur->right);
    }
}

int main() {
    struct Node* root = NULL;
    int n, x;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        printf("Enter element: ");
        scanf("%d", &x);
        root = insert(root, x);
    }
    printf("Inorder: ");
    inorder(root);
    printf("\n");
    return 0;
}
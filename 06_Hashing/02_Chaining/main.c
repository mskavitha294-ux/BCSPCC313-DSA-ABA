#include <stdio.h>
#include <stdlib.h>
#define SIZE 10

struct Node {
    int data;
    struct Node* next;
};

struct Node* table[SIZE];

void insert(int key) {
    int index = key % SIZE;
    struct Node* n = malloc(sizeof(struct Node));
    n->data = key;
    n->next = table[index];
    table[index] = n;
    printf("%d inserted at index %d\n", key, index);
}

void search(int key) {
    struct Node* cur = table[key % SIZE];
    while (cur) {
        if (cur->data == key) {
            printf("%d found\n", key);
            return;
        }
        cur = cur->next;
    }
    printf("%d not found\n", key);
}

void display() {
    for (int i = 0; i < SIZE; i++) {
        printf("%d -> ", i);
        struct Node* cur = table[i];
        while (cur) {
            printf("%d -> ", cur->data);
            cur = cur->next;
        }
        printf("NULL\n");
    }
}

int main() {
    int keys[] = {15, 25, 35, 20, 30};
    for (int i = 0; i < 5; i++) insert(keys[i]);
    display();
    search(35);
    search(99);
    return 0;
}
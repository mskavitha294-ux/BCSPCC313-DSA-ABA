#include <stdio.h>
#define SIZE 10

int table[SIZE];

void insert(int key) {
    int index = key % SIZE;
    int start = index;
    while (table[index] != -1) {
        index = (index + 1) % SIZE;
        if (index == start) {
            printf("Hash table is full\n");
            return;
        }
    }
    table[index] = key;
    printf("%d inserted at index %d\n", key, index);
}

void search(int key) {
    int index = key % SIZE;
    int start = index;
    while (table[index] != -1) {
        if (table[index] == key) {
            printf("%d found at index %d\n", key, index);
            return;
        }
        index = (index + 1) % SIZE;
        if (index == start) break;
    }
    printf("%d not found\n", key);
}

void display() {
    for (int i = 0; i < SIZE; i++)
        printf("%d -> %d\n", i, table[i]);
}

int main() {
    for (int i = 0; i < SIZE; i++) table[i] = -1;
    int keys[] = {15, 25, 35, 20, 30};
    for (int i = 0; i < 5; i++) insert(keys[i]);
    display();
    search(25);
    search(99);
    return 0;
}
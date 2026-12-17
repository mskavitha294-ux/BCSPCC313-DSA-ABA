#include <stdio.h>

int main() {
    int arr[] = {4, 5, 2, 10, 8};
    int n = 5;
    int ans[5];
    int stack[5];
    int top = -1;

    for (int i = n - 1; i >= 0; i--) {
        while (top != -1 && stack[top] <= arr[i]) {
            top--;
        }

        if (top == -1)
            ans[i] = -1;
        else
            ans[i] = stack[top];

        stack[++top] = arr[i];
    }

    for (int i = 0; i < n; i++) {
        printf("%d ", ans[i]);
    }

    return 0;
}
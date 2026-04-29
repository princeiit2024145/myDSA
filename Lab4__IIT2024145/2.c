#include <stdio.h>
#include <stdlib.h>

struct FibNode {
    int key;
    int degree;
    struct FibNode *parent;
    struct FibNode *child;
    struct FibNode *left;
    struct FibNode *right;
};

struct FibNode* min = NULL;

struct FibNode* createNode(int key) {
    struct FibNode* node =
        (struct FibNode*)malloc(sizeof(struct FibNode));
    node->key = key;
    node->degree = 0;
    node->parent = node->child = NULL;
    node->left = node->right = node;
    return node;
}

void insert(int key) {
    struct FibNode* node = createNode(key);

    if (min == NULL) {
        min = node;
    } else {
        node->right = min->right;
        node->left = min;
        min->right->left = node;
        min->right = node;

        if (node->key < min->key)
            min = node;
    }
}

int findMin() {
    if (min == NULL)
        return -1;
    return min->key;
}

void unionHeap(struct FibNode* h2) {
    if (!min) {
        min = h2;
        return;
    }

    if (!h2)
        return;

    struct FibNode* temp = min->right;
    min->right = h2->right;
    h2->right->left = min;
    h2->right = temp;
    temp->left = h2;

    if (h2->key < min->key)
        min = h2;
}

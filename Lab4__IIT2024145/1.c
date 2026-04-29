#include <stdio.h>
#include <stdlib.h>

struct BinomialNode {
    int key;
    int degree;
    struct BinomialNode *parent;
    struct BinomialNode *child;
    struct BinomialNode *sibling;
};

struct BinomialNode* createNode(int key) {
    struct BinomialNode* node =
        (struct BinomialNode*)malloc(sizeof(struct BinomialNode));
    node->key = key;
    node->degree = 0;
    node->parent = node->child = node->sibling = NULL;
    return node;
}

struct BinomialNode* mergeTrees(struct BinomialNode* b1,
                                struct BinomialNode* b2) {
    if (b1->key > b2->key) {
        struct BinomialNode* temp = b1;
        b1 = b2;
        b2 = temp;
    }

    b2->parent = b1;
    b2->sibling = b1->child;
    b1->child = b2;
    b1->degree++;

    return b1;
}

struct BinomialNode* unionHeaps(struct BinomialNode* h1,
                                struct BinomialNode* h2) {
    if (!h1) return h2;
    if (!h2) return h1;

    struct BinomialNode *prev = NULL, *curr = h1, *next = h1->sibling;

    while (next != NULL) {
        if ((curr->degree != next->degree) ||
            (next->sibling != NULL &&
             next->sibling->degree == curr->degree)) {
            prev = curr;
            curr = next;
        } else {
            if (curr->key <= next->key) {
                curr->sibling = next->sibling;
                curr = mergeTrees(curr, next);
            } else {
                if (prev == NULL)
                    h1 = next;
                else
                    prev->sibling = next;

                curr = mergeTrees(next, curr);
            }
        }
        next = curr->sibling;
    }
    return h1;
}

struct BinomialNode* insert(struct BinomialNode* heap, int key) {
    struct BinomialNode* node = createNode(key);
    return unionHeaps(heap, node);
}

int findMin(struct BinomialNode* heap) {
    int min = 999999;
    while (heap) {
        if (heap->key < min)
            min = heap->key;
        heap = heap->sibling;
    }
    return min;
}

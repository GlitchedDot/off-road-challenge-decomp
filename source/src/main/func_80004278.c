#include "common.h"

typedef struct Node {
    struct Node *next;
    s32 id;
} Node;

extern Node *gOffroadFreeList;
extern Node *gOffroadActiveList;

Node *func_80004278(s32 id) {
    Node *node;
    Node *prev;

    prev = NULL;
    node = gOffroadFreeList;
    while (node != NULL) {
        if (node->id == id) {
            if (prev == NULL) {
                gOffroadFreeList = node->next;
                ASM_NOP();
            } else {
                prev->next = node->next;
            }
            node->next = gOffroadActiveList;
            gOffroadActiveList = node;
            break;
        }
        prev = node;
        node = node->next;
    }
    return node;
}

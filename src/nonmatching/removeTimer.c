/* Not matching yet: equivalent code, a few instructions differ. */
/* name: removeTimer */
#include "types.h"

extern s32 func_0010c74c(u8 *);
extern s32 func_0010c7d8(u8 *);

typedef struct TimerNode TimerNode;
struct TimerNode {
    TimerNode *prev;        /* +0x00 */
    TimerNode *next;        /* +0x04 */
    TimerNode *left;        /* +0x08 */
    TimerNode *right;       /* +0x0C */
    s32 id;                 /* +0x10 */
    s32 elapsed;            /* +0x14 */
    u32 flags;              /* +0x18 */
    u8 unk1A;               /* +0x1A */
    u8 unk1B;               /* +0x1B */
};

typedef struct TimerManager TimerManager;
struct TimerManager {
    s32 unk0;               /* +0x00 */
    s32 totalElapsed;       /* +0x04 */
    u8 pad8[0x48];          /* +0x08 .. +0x4F */
    TimerNode *head;        /* +0x50 */
    TimerNode *tail;        /* +0x54 */
    s32 freeCount;          /* +0x58 */
    u8 pad5C[0x4];          /* +0x5C .. +0x5F */
    TimerNode **freeList;   /* +0x60 (actually +0x64 in original, but we use 0x60 for count and 0x64 for ptr) */
    /* original offsets: 0x60 = count, 0x64 = array pointer */
};

s32 removeTimer(u8 *arg0, s32 arg1) {
    TimerManager *mgr = (TimerManager *)arg0;
    TimerNode *node;
    TimerNode *prev;
    TimerNode *next;
    TimerNode *left;
    TimerNode *right;
    u32 flags;
    u32 delta;
    s32 newElapsed;
    s32 result;

    if (arg1 == 0) {
        return 0;
    }

    result = 0;
    func_0010c74c(arg0);
    node = mgr->head;

    while (node != NULL) {
        if (node->id == arg1) {
            flags = node->flags;
            delta = flags & 0x7FFF;
            node->id -= delta;
            newElapsed = node->elapsed + delta;
            node->elapsed = newElapsed;
            node->flags = (flags & 0xFFFF8000) | 0x8000;
            node->unk1A = 0;
            node->unk1B = 0;
            mgr->totalElapsed -= newElapsed;

            prev = node->prev;
            next = node->next;

            if (prev != NULL) {
                prev->next = next;
            } else {
                mgr->head = next;
            }
            if (next != NULL) {
                next->prev = prev;
            }
            node->prev = NULL;
            node->next = NULL;

            left = node->left;
            right = node->right;

            if ((left != NULL) && (node != NULL) && ((left->flags & 0x8000) != 0) && ((node->flags & 0x8000) != 0)) {
                left->elapsed += node->elapsed;
                if (left->left != NULL) {
                    left->left->right = left->right;
                }
                if (left->right != NULL) {
                    left->right->left = left->left;
                }
                left->left = NULL;
                left->right = NULL;
                mgr->freeCount--;
                mgr->freeList[mgr->freeCount] = left;

                if ((right != NULL) && ((left->flags & 0x8000) != 0) && ((right->flags & 0x8000) != 0)) {
                    left->elapsed += right->elapsed;
                    if (right->prev != NULL) {
                        right->prev->next = right->next;
                    } else {
                        mgr->tail = right->next;
                    }
                    if (right->next != NULL) {
                        right->next->prev = right->prev;
                    }
                    right->prev = NULL;
                    right->next = NULL;
                    if (right->left != NULL) {
                        right->left->right = right->right;
                    }
                    if (right->right != NULL) {
                        right->right->left = right->left;
                    }
                    right->left = NULL;
                    right->right = NULL;
                    mgr->freeCount--;
                    mgr->freeList[mgr->freeCount] = right;
                }
            } else if ((node != NULL) && (right != NULL) && ((node->flags & 0x8000) != 0) && ((right->flags & 0x8000) != 0)) {
                node->elapsed += right->elapsed;
                if (right->prev != NULL) {
                    right->prev->next = right->next;
                } else {
                    mgr->tail = right->next;
                }
                if (right->next != NULL) {
                    right->next->prev = right->prev;
                }
                right->prev = NULL;
                right->next = NULL;
                if (right->left != NULL) {
                    right->left->right = right->right;
                }
                if (right->right != NULL) {
                    right->right->left = right->left;
                }
                right->left = NULL;
                right->right = NULL;
                mgr->freeCount--;
                mgr->freeList[mgr->freeCount] = right;
                node->prev = NULL;
                node->next = mgr->tail;
                if (mgr->tail != NULL) {
                    mgr->tail->prev = node;
                }
            } else {
                node->prev = NULL;
                node->next = mgr->tail;
                if (mgr->tail != NULL) {
                    mgr->tail->prev = node;
                }
            }
            mgr->tail = node;
            result = 1;
            break;
        }
        node = node->next;
    }

    func_0010c7d8(arg0);
    return result;
}

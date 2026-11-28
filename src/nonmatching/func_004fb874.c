/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateVisibility */
#include "types.h"

typedef struct Node {
    u8 pad0[4];
    struct Node *next;
    u8 pad8[4];
    u8 flag;
} Node;

typedef struct Obj {
    u8 pad0[0x10];
    u32 count;
    void **items;
} Obj;

void func_004fb874(Obj *arg0, u8 *arg1) {
    u32 i;
    Node *node;
    Node *end;
    s32 idx;

loop_1:
    i = 0;
    if (arg0->count != 0) {
        do {
            if (arg1[i] != 0) {
                node = *(Node **)((u8 *)arg0->items + i * 4);
                end = (Node *)((u8 *)node + 8);
                node = *(Node **)((u8 *)node + 0xc);
                while (node != end) {
                    if (node->flag == 1) {
                        idx = *(s32 *)((u8 *)(*(void **)((u8 *)node + 8)) + 0x14);
                        if (arg1[idx] == 0) {
                            arg1[idx] = 1;
                            goto loop_1;
                        }
                    }
                    node = node->next;
                }
            }
            i++;
        } while (i < arg0->count);
    }
}

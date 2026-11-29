#include "ptr.h"
typedef unsigned int u32; typedef int s32; typedef unsigned char u8; typedef unsigned short u16;
typedef struct Node Node;
struct Node { u32 type:8; u32 flags:8; u32 id:16; u32 f4, f8; P(Node) next; };
typedef struct { s32 f0, f4; u32 f8; u8 pad[0x30]; P(Node) free; } Self;
extern P(void) data_00ca8924;
extern Node *pop_00540d44(void *, s32);
extern u32 pop_0053ff8c(void *);
Node *createNode_004245b0(Self *self, u32 type)
{
    Node *n;
    if (self->free == 0) {
        self->free = pop_00540d44(data_00ca8924, 0x10);
        if (self->free == 0) {
            self->f8 |= 0x10;
            return 0;
        }
    }
    n = self->free;
    self->free = n->next;
    n->type = type;
    n->next = 0;
    if (type == 4 || type == 5) {
        n->id = pop_0053ff8c(data_00ca8924);
        n->flags |= 0x10;
        n->flags |= 0x20;
    }
    return n;
}

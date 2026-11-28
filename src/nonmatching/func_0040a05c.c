/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateObjects */
#include "types.h"

typedef struct {
    u8 pad0[0x8];
    u16 field8;
} Node;

typedef struct {
    u8 pad0[0x20];
    s32 field20;
    u8 pad24[0xc0 - 0x24];
    s32 fieldC0;
    u8 padC4[0xd0 - 0xc4];
    s32 fieldD0;
    s32 fieldD4;
} Self;

extern void func_00097d9e0(Node *node, u32 arg1);
extern s32 func_000404b50(Self *self, Node *node, s32 arg2, s32 arg3);
extern Node *func_0003fe2a4(Self *self, Node *node);

void func_0040a05c(Self *self)
{
    Node *node;

    node = *(Node **)((u8 *)self + 0xa8);
    while (node != 0) {
        func_00097d9e0(node, (u32)self->fieldD4 >> 0x10);
        if (func_000404b50(self, node, ((u32)self->fieldD0 >> 0x10) * (u32)node->field8 + self->fieldC0 + self->field20, 1) != 0) {
            node = *(Node **)((u8 *)node + 4);
        } else {
            node = func_0003fe2a4(self, node);
        }
    }
}

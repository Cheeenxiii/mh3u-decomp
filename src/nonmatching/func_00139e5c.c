/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateNode */
#include "types.h"

typedef struct {
    u8 pad0[4];
    u32 flags;
    u32 field8;
    u8 padC[0x10];
    u32 field1c;
    u32 field20;
    u8 pad24[8];
    u32 field2c;
} Node;

void func_00139e5c(Node *node)
{
    u32 f;
    u8 *base;

    f = node->flags;
    if (f & 0x800000) {
        if (f & 0x200000) {
            base = (u8 *)node->field8;
            if (node->field20 & 1) {
                ((void (*)(u8 *, u32))((u8 *)(*(u32 *)base) + node->field1c))(base, node->field2c);
            } else {
                ((void (*)(u8 *))((u8 *)(*(u32 *)base) + node->field1c))(base);
            }
        } else {
            base = (u8 *)node->field8;
            if (node->field20 & 1) {
                ((void (*)(u8 *, u32))((u8 *)(*(u32 *)base) + node->field1c))(base, node->field2c);
            } else {
                ((void (*)(u8 *))((u8 *)(*(u32 *)base) + node->field1c))(base);
            }
        }
    } else {
        *(u32 *)((u8 *)node->field8 + node->field2c * 8) = 0;
    }
}

/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct UnkNode {
    u8 pad0[4];
    s32 unk4;
    s32 unk8;
    s32 unkC;
} UnkNode;

typedef struct UnkStruct {
    void *unk0;
    UnkNode *unk4;
    UnkNode *unk8;
    s32 unkC;
    s32 unk10;
} UnkStruct;

void RbTree_getNode_00af5160(UnkStruct *arg0)
{
    UnkNode *node;
    UnkNode *node2;
    s32 r5;
    s32 r7;

    r7 = 0;

    if (arg0->unk8 != 0) {
        arg0->unk8 = (UnkNode *)arg0->unk8->unkC;
    } else if (arg0->unkC != arg0->unk10) {
        arg0->unkC = arg0->unkC + 0x20;
    } else {
        if (arg0->unk4 == 0) {
            r5 = 0x20;
        } else {
            r5 = arg0->unk4->unk4;
            r5 = r5 + (r5 >> 1);
            r5 = r5 + (arg0->unk4->unk4 >> 3);
            if (arg0->unk4->unk4 + 0x20 > r5) {
                r5 = arg0->unk4->unk4 + 0x20;
            }
        }

        node = (UnkNode *)((s32 (*)(void *, s32))((void **)arg0->unk0)[0])(arg0->unk0, 0xc);
        if (node == 0) {
            ((void (*)(void *, void *, s32))((void **)arg0->unk0)[2])(arg0->unk0, (void *)0xaf52d0, 0xc);
        }

        node2 = (UnkNode *)((s32 (*)(void *, s32))((void **)arg0->unk0)[0])(arg0->unk0, r5 << 5);
        if (node2 == 0) {
            ((void (*)(void *, void *, s32))((void **)arg0->unk0)[2])(arg0->unk0, (void *)0xaf52d0, r5 << 5);
        }

        node->unk8 = (s32)node2;
        node->unk4 = (s32)arg0->unk4;
        node->unkC = r5;
        arg0->unk4 = node;
        arg0->unk10 = (s32)node2 + (r5 << 5);
        arg0->unkC = (s32)node2 + 0x20;
        node2->unk4 = r7;
        node2->unk8 = r7;
        node2->unkC = r7;
        ((u8 *)node2)[0] = (u8)r7;
    }
}

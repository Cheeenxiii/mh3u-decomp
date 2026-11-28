/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f6678(s32 *, u8 *);
s32 func_004f66e4(s32 *);
s32 removeNode_00af7d44(s32 *, u8 *, s32 *);

void func_00af0c74(u8 *arg0) {
    s32 sp4;
    s32 sp8;
    s32 spC;

    func_004f6678(&spC, arg0 + 0x10);
    while (*(s32 *)(arg0 + 0x54) != 0) {
        sp8 = *(s32 *)(*(u8 **)(arg0 + 0x50) + 8);
        removeNode_00af7d44(&sp4, arg0 + 0x40, &sp8);
    }
    func_004f66e4(&spC);
}

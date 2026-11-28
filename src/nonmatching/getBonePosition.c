/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void getBonePosition(void)
{
    u8 *p;
    u32 flags;
    u32 off;
    u32 idx;
    u32 *base;
    u32 *vtable;
    void (*fn)(void);

    p = (u8 *)0;
    flags = *(u32 *)(p + 4);
    off = *(u32 *)(p + 0xc);
    if (flags & 0x800000) {
        if (flags & 0x200000) {
            idx = *(u32 *)(p + 0x10);
            base = (u32 *)(*(u32 *)(p + 8) + ((s32)idx >> 1));
            if (idx & 1) {
                vtable = (u32 *)*base;
                fn = (void (*)(void))vtable[off];
                vtable = (u32 *)*(u32 *)(p + 0x2c);
                ((void (*)(u32 *))fn)(base);
            } else {
                ((void (*)(u32 *))((u32 *)base)[off])(base);
            }
        } else {
            base = (u32 *)(*(u32 *)(p + 8) + ((s32)flags >> 1));
            if (flags & 1) {
                vtable = (u32 *)*base;
                fn = (void (*)(void))vtable[off];
            } else {
                fn = (void (*)(void))((u32 *)base)[off];
            }
            ((void (*)(u32 *))fn)(base);
        }
    } else {
        ((void (*)(u32 *))((u32 *)(off + (*(u32 *)(p + 0x2c) << 4))))(0);
    }
}

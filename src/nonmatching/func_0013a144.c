/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0013a144(void)
{
    u8 *p;
    u32 flags;
    u32 off;
    u32 *tbl;
    u32 idx;
    void (*fn)(void);

    p = *(u8 **)0;
    flags = *(u32 *)(p + 4);
    if (flags & 0x800000) {
        if (flags & 0x200000) {
            off = *(u32 *)(p + 0x20);
            tbl = *(u32 **)(p + 8);
            idx = *(u32 *)(p + 0x1c);
            tbl = (u32 *)((u8 *)tbl + (off >> 1));
            if (off & 1) {
                fn = (void (*)(void))tbl[0];
                fn = (void (*)(void))((u32 *)fn)[idx];
                (void)*(u32 *)(p + 0x2c);
                ((void (*)(u32))fn)((u32)tbl);
            } else {
                fn = (void (*)(void))tbl[idx];
                ((void (*)(void))fn)();
            }
        } else {
            off = *(u32 *)(p + 0x1c);
            idx = *(u32 *)(p + 0x20);
            tbl = *(u32 **)(p + 8);
            tbl = (u32 *)((u8 *)tbl + (idx >> 1));
            if (idx & 1) {
                fn = (void (*)(void))tbl[0];
                fn = (void (*)(void))((u32 *)fn)[off];
                ((void (*)(void))fn)();
            } else {
                fn = (void (*)(void))tbl[off];
                ((void (*)(void))fn)();
            }
        }
    } else {
        off = *(u32 *)(p + 0xc);
        idx = *(u32 *)(p + 0x2c);
        ((u32 *)off)[idx] = 0;
    }
}

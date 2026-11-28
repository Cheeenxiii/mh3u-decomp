/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 updateProgress(void *, void *, s32);
extern void *removeListNode(void *, void *);

void func_0040cf54(void *arg0)
{
    void *r5;
    void *r4;
    s32 r0;

    r5 = arg0;
    r4 = *(void **)((u8 *)r5 + 0xa8);

    if ((*(u32 *)((u8 *)r5 + 0x3c) & 0x40000000) != 0) {
        r0 = updateProgress(r5, r4, (s32)((u16)*(u32 *)((u8 *)r4 + 8) * (u16)*(u32 *)((u8 *)r5 + 0xd0) + *(u32 *)((u8 *)r5 + 0xbc) + *(u32 *)((u8 *)r5 + 0x20)));
        if (r0 != 0) {
            *(f32 *)((u16)*(u32 *)((u8 *)r4 + 8) * (u16)*(u32 *)((u8 *)r5 + 0xd0) + *(u32 *)((u8 *)r5 + 0xbc) + *(u32 *)((u8 *)r5 + 0x20)) *= *(f32 *)((u16)*(u32 *)((u8 *)r4 + 8) * (u16)*(u32 *)((u8 *)r5 + 0xd0) + *(u32 *)((u8 *)r5 + 0xbc) + *(u32 *)((u8 *)r5 + 0x20));
        }
        r4 = *(void **)((u8 *)r4 + 4);
    } else {
        r4 = removeListNode(r5, r4);
        while (r4 != 0) {
            r0 = updateProgress(r5, r4, (s32)((u16)*(u32 *)((u8 *)r4 + 8) * (u16)*(u32 *)((u8 *)r5 + 0xd0) + *(u32 *)((u8 *)r5 + 0xbc) + *(u32 *)((u8 *)r5 + 0x20)));
            if (r0 != 0) {
                r4 = *(void **)((u8 *)r4 + 4);
            } else {
                r4 = removeListNode(r5, r4);
            }
        }
    }
}

/* Not matching yet: equivalent code, a few instructions differ. */
#include "game/uEffect018.h"

extern void FUN_00166c10(void *a, s32 b, void *c);
extern void *DAT_001b6444;

void uEffect018_vf16(uEffect018 *this)
{
    u32 *arr;
    u32 flags;
    s32 i;
    void **pp;
    void *p;

    flags = *(u32 *)((u8 *)this + 0x04);
    if (!(flags & 0x2000) && ((flags & 7) == 2 || (flags & 7) == 1)) {
        *(u32 *)((u8 *)this + 0x04) = (flags & ~7u) | 3u;
    }

    arr = *(u32 **)((u8 *)this + 0x148);

    for (i = 0; i < 2; i++) {
        pp = (void **)(arr + 0x18 / 4 + i);
        p = *pp;
        if (p != 0) {
            flags = ((u32 *)p)[1] & 7u;
            if (flags == 2 || flags == 1) {
                if (flags == 2 || flags == 1) {
                    ((void (**)(void))p)[0x40 / 4]();
                    *pp = 0;
                }
            } else {
                *pp = 0;
            }
        }
    }

    for (i = 0; i < 3; i++) {
        pp = (void **)(arr + 0x20 / 4 + i);
        p = *pp;
        if (p != 0) {
            flags = ((u32 *)p)[1] & 7u;
            if (flags == 2 || flags == 1) {
                if (flags == 2 || flags == 1) {
                    ((void (**)(void))p)[0x40 / 4]();
                    *pp = 0;
                }
            } else {
                *pp = 0;
            }
        }
    }

    for (i = 0; i < 3; i++) {
        s32 value = arr[0x2c / 4 + i];
        if (value != -1) {
            FUN_00166c10(DAT_001b6444, value, arr);
        }
    }
}

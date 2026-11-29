/* Not matching yet: equivalent code, a few instructions differ. */
#include "game/uEffect048.h"

void uEffect048_vf16(uEffect048 *this)
{
    u32 flags;
    void **arr;
    u8 count;
    s32 i;
    s32 zero;

    flags = *(u32 *)((u8 *)this + 0x04);
    if (!(flags & 0x2000) && ((flags & 7) == 2 || (flags & 7) == 1)) {
        *(u32 *)((u8 *)this + 0x04) = (flags & ~7) | 3;
    }

    arr = *(void ***)((u8 *)this + 0x120);
    count = *(u8 *)((u8 *)arr + 0x04);
    zero = 0;
    if (count > 0) {
        i = 0;
        do {
            void *p = arr[i];
            if (p != 0) {
                u32 t = *(u32 *)((u8 *)p + 0x04) & 7;
                if (t == 2 || t == 1) {
                    ((void (*)(void *))(*(void ***)p)[0x40 / 4])(p);
                    arr = *(void ***)((u8 *)this + 0x120);
                    arr[i] = 0;
                } else {
                    arr = *(void ***)((u8 *)this + 0x120);
                    arr[i] = 0;
                }
            }
            i++;
            arr = *(void ***)((u8 *)this + 0x120);
            count = *(u8 *)((u8 *)arr + 0x04);
        } while (i < (s32)count);
    }
    (void)zero;
}

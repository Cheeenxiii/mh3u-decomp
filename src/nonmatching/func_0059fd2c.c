/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    s16 unk0;
    s8 unk2;
    s8 unk3;
    s8 unk4;
    s8 unk5;
    u8 unk6;
    u8 unk7;
    s16 unk8;
} Unk0059fd2c;

void func_0059fd2c(void *arg0, Unk0059fd2c *arg1, u32 arg2, s32 arg3, s32 arg4) {
    u8 n;
    u8 last;
    s32 q;
    s32 w = arg4;
    s32 t = arg3 - 1;

    arg1->unk0 = arg2;
    arg1->unk2 = arg4;
    n = (t + arg4) / arg4;
    arg1->unk6 = n;
    last = arg3 + (s16)arg4 * (s16)(1 - n);
    arg1->unk7 = last;
    q = arg2 / (u32)arg4;
    arg1->unk4 = q;
    if (n - 1 <= q) {
        w = last;
    }
    arg1->unk3 = arg2 % (u32)arg4;
    arg1->unk5 = w;
    arg1->unk8 = 0;
}

/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s8 unk10;
    u8 pad11[0x33];
    u8 unk44;
} S;

extern s8 lbl_005a430c;

void func_005a429c(S *arg0)
{
    s32 val;
    s32 old;
    s32 new;

    if (arg0->unk44 == 0) {
        return;
    }
    if ((arg0->unk10 | lbl_005a430c) == 0) {
        return;
    }
    val = arg0->unkC - 1;
    arg0->unk8 = val;
    if (val == 0) {
        arg0->unk4 = 0;
    } else {
        return;
    }
    do {
        old = arg0->unk4;
        new = -old;
    } while (!__sync_bool_compare_and_swap(&arg0->unk4, old, new));
    if (new > 1) {
        func_005a429c_helper();
    }
}

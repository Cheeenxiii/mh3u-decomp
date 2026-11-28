/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 resetState_00508164(s32 *);

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} S;

void func_0050939c(u8 *arg0, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 argA, s32 argB) {
    S *p;
    s32 local;

    if (arg0 == NULL) {
        return;
    }
    local = arg4;
    resetState_00508164(&arg4);
    p = (S *)arg0;
    p->unk0 = arg4;
    p->unk4 = arg5;
    p->unk10 = arg8;
    p->unk14 = arg9;
    p->unk8 = arg6;
    p->unk18 = argA;
    p->unkC = arg7;
    p->unk1C = argB;
}

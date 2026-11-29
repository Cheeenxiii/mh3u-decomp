#include "types.h"

s32 calcWeightedRandomOffset(s32, s32, s32, s32);
s32 getButtonState_0063058c(s32, s32, s32);
s32 getButtonAssign(s32, s32);
extern s32 data_00c409d0;
typedef unsigned char u8; typedef unsigned int u32; typedef int s32; typedef short s16;
typedef struct { u8 pad[0x14]; u32 f14; u8 f18, f19; s16 f1a; s16 f1c; s16 f1e; u8 pad2[8]; } E;
typedef struct { u8 pad[0x3f50]; E e[6]; } Self;
s32 findEntryByIds(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00c1bc58;

void func_005bdc48(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r8;
    s32 var_r2;

    temp_r8 = getButtonState_0063058c(data_00c409d0, arg2, arg1);
    var_r2 = getButtonAssign(data_00c409d0, arg2);
    if (arg1 == 2) {
        var_r2 = 0;
    }
    calcWeightedRandomOffset(arg0, temp_r8, var_r2, arg3);
}

void func_005bdca4(Self *self, s32 id, s32 type)
{
    u8 i;
    for (i = 0; i < 6; i++) {
        E *e = &self->e[i];
        if (e->f1c != -1 && (e->f14 & 2) && e->f19 == type && e->f1e == id) {
            e->f14 = (e->f14 & ~3) | 4;
        }
    }
}

s32 func_005bdd10(s32 arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r4;

    if (findEntryByIds(data_00c1bc58, 7, arg1) != 0) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    var_r0 = findEntryByIds(data_00c1bc58, 7, arg1);
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0 & var_r4;
}

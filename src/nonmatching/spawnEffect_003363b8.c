/* Not matching yet: equivalent code, a few instructions differ. */
/* name: spawnEffect */
#include "types.h"

extern u32 *DAT_00336438;
extern s32 DAT_0033643c;

void *FUN_001671d4(u32);
void FUN_001675b0(u32, void *);

s32 spawnEffect_003363b8(s32 param_1, s32 param_2, s32 param_3, s32 *param_4, s32 param_5)
{
    u32 *piVar1;
    s32 *piVar2;
    s32 iVar3;

    piVar1 = DAT_00336438;
    piVar2 = (s32 *)FUN_001671d4(*DAT_00336438);
    iVar3 = DAT_0033643c;
    if (piVar2 == (s32 *)0x0) {
        iVar3 = -1;
    }
    else {
        piVar2[0x8c] = param_1;
        piVar2[0x8d] = param_2;
        piVar2[0x90] = param_4[0];
        piVar2[0x91] = param_4[1];
        piVar2[0x92] = param_4[2];
        piVar2[0x93] = iVar3;
        piVar2[0x8e] = param_5;
        piVar2[0x8a] = param_3;
        FUN_001675b0(*piVar1, piVar2);
        iVar3 = piVar2[0x89];
    }
    return iVar3;
}

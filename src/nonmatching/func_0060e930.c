/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00c43360;

/* updateFlags */
void func_0060e930(s32 arg0, s32 arg1) {
    u8 *iVar2;
    u8 cVar1;
    u8 *pcVar3;
    s32 bVar4;

    pcVar3 = (u8 *)(arg0 + 0x4D75);
    iVar2 = (u8 *)data_00c43360 + 0x5B5C;
    cVar1 = *iVar2;
    bVar4 = cVar1 == 2;
    if (bVar4) {
        cVar1 = *pcVar3;
    } else {
        *pcVar3 = 0;
    }
    if (bVar4 && cVar1 == 0 && arg1 != 0) {
        *pcVar3 = 1;
    }
    iVar2 += 0xC;
    cVar1 = *iVar2;
    pcVar3 = (u8 *)(arg0 + 0x4D76);
    bVar4 = cVar1 == 2;
    if (bVar4) {
        cVar1 = *pcVar3;
    } else {
        *pcVar3 = 0;
    }
    if (bVar4 && cVar1 == 0 && arg1 != 0) {
        *pcVar3 = 1;
    }
    iVar2 += 0xC;
    cVar1 = *iVar2;
    pcVar3 = (u8 *)(arg0 + 0x4D77);
    bVar4 = cVar1 == 2;
    if (bVar4) {
        cVar1 = *pcVar3;
    } else {
        *pcVar3 = 0;
    }
    if (bVar4 && cVar1 == 0 && arg1 != 0) {
        *pcVar3 = 1;
    }
}

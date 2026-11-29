/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern int FUN_00832654(int, int);
extern void FUN_00836be4(int, int);
extern void FUN_00832670(int, int);

void updateInputFlag(int param_1)
{
    unsigned char *pbVar4;
    unsigned int uVar3;
    int bVar5;

    pbVar4 = (unsigned char *)(*(int *)(param_1 + 0xea0) + 0xd60);
    uVar3 = *(unsigned int *)(*(int *)(param_1 + 0xea0) + 0xdec);
    bVar5 = (uVar3 & 1) != 0;
    if (bVar5) {
        uVar3 = (unsigned int)*pbVar4;
    }
    if (!bVar5 || uVar3 == 0) {
        return;
    }
    if (((*(char *)(*(int *)(param_1 + 0xea0) + 0xe3c) != 1) && !FUN_00832654(*(int *)(param_1 + 0xea0), 0x50)) ||
        FUN_00832654(*(int *)(param_1 + 0xea0), 0x20)) {
        if (*(char *)(*(int *)(param_1 + 0xea0) + 0xe3c) != 4) {
            if (FUN_00832654(*(int *)(param_1 + 0xea0), 8)) {
                *(unsigned int *)(param_1 + 8) = *(unsigned int *)(param_1 + 8) | 8;
                FUN_00836be4(*(int *)(param_1 + 0xea0), 8);
                return;
            }
            return;
        }
    } else {
        if (FUN_00832654(*(int *)(param_1 + 0xea0), 8)) {
            return;
        }
    }
    {
        unsigned char bVar1;
        bVar1 = pbVar4[(unsigned int)*(unsigned char *)(param_1 + 0xd5c) * 0xb0 + 0x400];
        if (bVar1 < 2) {
            *(unsigned int *)(param_1 + 8) = *(unsigned int *)(param_1 + 8) & 0xfffffff7;
        }
        FUN_00832670(*(int *)(param_1 + 0xea0), 8);
    }
}

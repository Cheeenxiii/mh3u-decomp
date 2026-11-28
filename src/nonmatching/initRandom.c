/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initRandom */
#include "types.h"

void initRandom(u32 *param_1)
{
    u32 uVar4;
    u32 uVar3;
    u32 uVar2;
    u32 uVar1;
    u32 uVar5;
    u32 uVar7;
    u32 uVar8;
    int iVar6;

    uVar4 = 0x123bb5;
    uVar3 = 0x5e5;
    uVar2 = 0x365;
    uVar1 = 0x333;
    *param_1 = 0x939a98;
    param_1[1] = uVar1;
    param_1[2] = uVar2;
    param_1[3] = uVar3;
    iVar6 = 0;
    uVar5 = 0x939a98;
    do {
        iVar6 = iVar6 + 1;
        uVar5 = uVar5 ^ uVar4 >> (uVar5 & 3);
        uVar5 = uVar5 ^ uVar5 >> 4 ^ uVar5 >> 3 ^ uVar5 << 3 ^ uVar5 << 4;
        uVar8 = uVar5 ^ uVar5 << 0xf;
        uVar7 = param_1[3];
        *param_1 = param_1[1];
        param_1[1] = param_1[2];
        param_1[2] = uVar7;
        param_1[3] = uVar7 ^ uVar7 >> 0x15 ^ uVar8 ^ uVar8 >> 4;
    } while (iVar6 < 100);
}

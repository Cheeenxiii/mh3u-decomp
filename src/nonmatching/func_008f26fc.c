/* Not matching yet: equivalent code, a few instructions differ. */
/* name: getCharacterParam */
#include "types.h"
#include "game/uPlayer.h"

extern u32 *DAT_008f2874;
extern s32 func_00892ffc(u32 *p, void *q);
extern s32 func_008943fc(u32 *p, void *q, s32 a, u32 b);
extern u32 uPlayer_getUserParamValue(uPlayer *self, s32 a, s32 b, void *c, void *d, s32 e);

u32 func_008f26fc(uPlayer *self, s32 param_2, s32 param_3, u8 *param_4)
{
    u32 uVar5;
    u8 *pbVar4;
    s32 iVar6;
    s32 iVar7;
    s32 iVar3;
    u32 *piVar2;
    s16 sVar1;
    u8 auStack_28[8];

    uVar5 = 0;
    pbVar4 = param_4;
    switch (param_2) {
    case 0:
        pbVar4 = (u8 *)(*(int *)((char *)self + 0xd5c) + 0x3b0);
        uVar5 = uPlayer_getUserParamValue(self, param_2, param_3, pbVar4, auStack_28, (s32)param_4);
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
        piVar2 = DAT_008f2874;
        iVar6 = 0;
        do {
            iVar7 = iVar6 * 0x10 + 0x2f0;
            iVar3 = func_00892ffc((u32 *)*piVar2, (char *)(*(int *)((char *)self + 0xd5c) + iVar7));
            if (iVar3 != 0) {
                sVar1 = (s16)uVar5;
                switch (param_2) {
                case 0:
                    iVar3 = func_008943fc((u32 *)*piVar2, (u8 *)(*(int *)((char *)self + 0xd5c) + iVar7), param_3, (u32)pbVar4);
                    uVar5 = (u32)(s16)((s16)iVar3 + sVar1);
                    break;
                case 1:
                    uVar5 = (u32)(s16)(*(s8 *)(iVar3 + 8) + sVar1);
                    break;
                case 2:
                    uVar5 = (u32)(s16)(*(s8 *)(iVar3 + 9) + sVar1);
                    break;
                case 3:
                    uVar5 = (u32)(s16)(*(s8 *)(iVar3 + 10) + sVar1);
                    break;
                case 4:
                    uVar5 = (u32)(s16)(*(s8 *)(iVar3 + 0xc) + sVar1);
                    break;
                case 5:
                    uVar5 = (u32)(s16)(*(s8 *)(iVar3 + 0xb) + sVar1);
                    break;
                }
            }
            iVar6 = iVar6 + 1;
        } while (iVar6 < 6);
        break;
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
        uVar5 = uPlayer_getUserParamValue(self, param_2, param_3, (u8 *)(*(int *)((char *)self + 0xd5c) + 0x3b0), auStack_28, (s32)param_4);
        break;
    }
    return uVar5;
}

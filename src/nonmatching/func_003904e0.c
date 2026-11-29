/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updatePanel */
#include "game/uIDPanelCustom.h"

extern void uIDCockpitItem_setId(void *p, s32 a, s32 b);
extern s8 DAT_00390654[];

void func_003904e0(uIDPanelCustom *this, s32 param_2, u32 param_3)
{
    u32 uVar4;
    s8 *iVar5;
    void *iVar2;
    void *iVar3;
    s8 cVar1;
    s32 iVar6;
    u32 uVar7;

    if (param_2 < 6) {
        uVar4 = 0;
        iVar5 = DAT_00390654 + param_2 * 3;
        do {
            uVar7 = uVar4 * 4;
            iVar2 = *(void **)((char *)this + uVar7 + 0x2a4);
            if (iVar2 != 0) {
                if (uVar4 < param_3) {
                    *(u32 *)((char *)iVar2 + 0x70) = *(u32 *)((char *)iVar2 + 0x70) | 1;
                    iVar3 = *(void **)((char *)this + uVar7 + 0x45c);
                    cVar1 = iVar5[uVar4];
                    if (iVar3 != 0) {
                        iVar6 = 0;
                        switch (cVar1) {
                        case 1:
                            iVar6 = 10;
                            break;
                        case 2:
                            iVar6 = 0x14;
                            break;
                        case 3:
                            iVar6 = 0x28;
                            break;
                        case 4:
                            iVar6 = 0x32;
                            break;
                        case 5:
                            iVar6 = 0x3c;
                            break;
                        case 6:
                            iVar6 = 0x46;
                            break;
                        case 7:
                            iVar6 = 0x5a;
                            break;
                        case 8:
                            iVar6 = 100;
                            break;
                        case 9:
                            iVar6 = 0x6e;
                            break;
                        case 10:
                            iVar6 = 0x78;
                            break;
                        case 11:
                            iVar6 = 0x8c;
                            break;
                        case 12:
                            iVar6 = 0x82;
                            break;
                        case 13:
                            iVar6 = 0x1e;
                            break;
                        case 14:
                            iVar6 = 0x96;
                            break;
                        case 15:
                            iVar6 = 0xa0;
                            break;
                        }
                        if (*(s8 *)((char *)this + 0x935) == cVar1) {
                            iVar6 = (s16)((s16)iVar6 + 5);
                        }
                        uIDCockpitItem_setId(iVar3, iVar6, 0);
                    }
                } else {
                    *(u32 *)((char *)iVar2 + 0x70) = *(u32 *)((char *)iVar2 + 0x70) & 0xfffffffe;
                }
            }
            uVar4 = (uVar4 + 1) & 0xffff;
        } while (uVar4 < 3);
    }
}

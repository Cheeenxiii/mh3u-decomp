/* Not matching yet: equivalent code, a few instructions differ. */
/* name: findMatchingEntry */
#include "types.h"

u8 *func_005c0844(s32, u8, u8);
extern s32 *data_00c1bff8;

s32 func_00783298(s32 arg0, s32 arg1) {
    s32 *piVar3;
    s32 iVar7;
    s32 *piVar8;
    s32 iVar4;
    s32 *piVar5;
    u32 uVar6;
    u8 cVar1;
    u8 bVar2;

    piVar3 = data_00c1bff8;
    iVar7 = 0;
    piVar8 = (s32 *)(arg0 + 0x1a48);
    for (;;) {
        iVar4 = (s32)piVar3 + iVar7 * 4;
        if (*(s32 *)(iVar4 + 0x14) != 0) {
            uVar6 = *(u32 *)(*(s32 *)(iVar4 + 0x14) + 4) & 7;
            if (uVar6 != 2 && uVar6 != 1) {
                *(s32 *)(iVar4 + 0x14) = 0;
            }
        }
        piVar5 = *(s32 **)(iVar4 + 0x14);
        if (piVar5 == NULL || (s8)piVar5[0x358] == 0 || *(u8 *)((s8 *)piVar5 + 0xe3b) != (u8)arg1) {
            goto LAB_0078344c;
        }
        cVar1 = *(s8 *)(*piVar8 + 3);
        if (cVar1 == 0x1b) {
            bVar2 = *(u8 *)((s8 *)piVar5 + 0xd63);
            if (bVar2 != 0x3e) {
                if (bVar2 < 0x3e) {
                    if (bVar2 != 7) {
                        if (bVar2 < 7) {
                            if (bVar2 != 1 && bVar2 != 2) {
                                goto LAB_0078344c;
                            }
                        } else {
                            if (bVar2 != 0x29 && bVar2 != 0x3c) {
                                goto LAB_0078344c;
                            }
                        }
                    }
                } else {
                    if (bVar2 != 0x40 && bVar2 != 0x47 && bVar2 != 0x48 && bVar2 != 0x4a) {
                        goto LAB_0078344c;
                    }
                }
            }
LAB_007833fc:
            iVar4 = (**(s32 (**)())((s8 *)piVar5 + 0))( );
            if (iVar4 != 0) {
                iVar4 = (s32)func_005c0844((s32)piVar3, (u8)*(s8 *)(*piVar8 + 3), (u8)*(s8 *)(*piVar8 + 0xdb));
                if (iVar4 != 0 && *(s16 *)(iVar4 + 0x1c) == (s16)*(u16 *)(*piVar8 + 0x1c)) {
                    return 1;
                }
            }
        } else if (cVar1 == 0x1c) {
            bVar2 = *(u8 *)((s8 *)piVar5 + 0xd63);
            if (bVar2 != 0x47) {
                if (bVar2 < 0x47) {
                    if (bVar2 != 5 && bVar2 != 7 && bVar2 != 0x39) {
                        goto LAB_0078344c;
                    }
                } else {
                    if (bVar2 != 0x48 && bVar2 != 0x4a) {
                        goto LAB_0078344c;
                    }
                }
            }
            goto LAB_007833fc;
        } else if (cVar1 == '1') {
            cVar1 = *(s8 *)((s8 *)piVar5 + 0xd63);
            if (cVar1 == 7 || cVar1 == ';' || cVar1 == '<' || cVar1 == 'G') {
                goto LAB_007833fc;
            }
        } else if (cVar1 == 'N') {
            cVar1 = *(s8 *)((s8 *)piVar5 + 0xd63);
            if (cVar1 == 2 || cVar1 == 7 || cVar1 == '@' || cVar1 == 'G') {
                goto LAB_007833fc;
            }
        }
LAB_0078344c:
        iVar7 = iVar7 + 1;
        if (iVar7 > 0x1f) {
            return 0;
        }
    }
}

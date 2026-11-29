/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initPlayerWeaponAction */
#include "types.h"

s32 func_0057ab4c(u32 arg0);
s32 func_0058e1e0(u8 *self, s32 a);
u32 func_00590c80(u8 *self, s32 a);
s32 func_008b075c(u8 *arg0, s32 arg1);
s32 func_008d5810(u8 *arg0, u16 arg1, s32 arg2);
s32 func_0091ad20(u8 *arg0, s32 arg1, s32 arg2, u16 arg3);
s32 func_00a39894(u8 *arg0);
s32 uPlayerTest_getJointIndex(u8 *arg0, s32 arg1);
extern u8 *data_00c3b978;

u8 func_0078c6f8(s32 arg0, u8 *arg1) {
    u8 local_40[28];
    u16 *puVar7;
    u8 *temp_r5;
    s32 iVar4;
    u32 uVar6;
    u32 uVar8;
    u32 uVar5;
    u32 uVar2;
    u16 uVar3;

    puVar7 = (u16 *)(arg0 + 0x1e6c);
    if (arg1 != 0) {
        temp_r5 = *(u8 **)(arg1 + 0xd5c);
    }
    if (arg1 == 0 || temp_r5 == 0) {
        return 0;
    }
    if (*temp_r5 == 0) {
        return 0;
    }
    if (temp_r5[0x3e] == 8) {
        return 0;
    }
    iVar4 = func_00a39894(arg1);
    if (iVar4 == 0) {
        return 0;
    }
    iVar4 = func_0058e1e0(data_00c3b978, 0);
    if (iVar4 != 0) {
        return 0;
    }
    iVar4 = func_008b075c(arg1, 0x5b);
    if (iVar4 != 0) {
        return 0;
    }
    iVar4 = uPlayerTest_getJointIndex(arg1, 0xb7);
    if (iVar4 >= 1) {
        *puVar7 = 0xb7;
    } else {
        iVar4 = uPlayerTest_getJointIndex(arg1, 0x410);
        uVar6 = 0x40a;
        if (iVar4 >= 1) {
            *puVar7 = 0x410;
        } else {
            iVar4 = uPlayerTest_getJointIndex(arg1, 0x40a);
            uVar2 = 0x403;
            if (iVar4 >= 1) {
                *puVar7 = 0x40a;
            } else {
                uVar8 = 0;
                uVar6 = 0;
                do {
                    uVar5 = (u32)*(u16 *)(temp_r5 + uVar6 * 4 + 0x4d0);
                    if ((1 < uVar5 && uVar5 != uVar2) && (iVar4 = func_0057ab4c(uVar5), *(u8 *)(iVar4 + 1) < 3)) {
                        local_40[uVar8] = (u8)uVar6;
                        uVar8 = uVar8 + 1 & 0xff;
                    }
                    uVar6 = uVar6 + 1 & 0xff;
                } while (uVar6 < 0x18);
                if (uVar8 == 0) {
                    return 0;
                }
                uVar6 = func_00590c80(data_00c3b978, 0);
                uVar3 = *(u16 *)(temp_r5 + (u32)local_40[uVar6 % uVar8] * 4 + 0x4d0);
                *puVar7 = uVar3;
            }
        }
    }
    *(u32 *)(arg0 + 0x1e70) = (u32)arg1;
    func_008d5810(arg1, *puVar7, -1);
    func_0091ad20(arg1, 2, 0x1b, *puVar7);
    return 1;
}

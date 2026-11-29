/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateStep */
#include "types.h"

s32 func_0045d220(s32);
s32 func_0045d22c(s32, u8, s32);
s32 func_0045eef8(s32);
s32 func_0046325c(u8 *, s32);
s32 func_00521124(void **, s32);
s32 func_00525654(void **);
s32 func_005279e8(void **);
u8 *func_005279f8(void **);
s32 func_00527c68(void **);
s32 func_00528220(void **);
u8 *func_00534dc8(void **);
s32 func_0058e3fc(s32);
s32 func_005dae74(s32, u8);
s32 func_006069b4(s32, s32);
s32 func_006069e4(s32);
s32 func_00606aa8(s32, s32);
s32 isFinished(s32);
s32 removeEntryByName(s32, u8);
s32 removeEntry_00524210(void **, s32);
s32 resetGame(s32);
s32 setStageId(u8 *, s32);
s32 setVisible_003ec030(u8 *, s32);
extern s32 data_00c3b978;
extern void **data_00c406a0;
extern s32 data_00c406c0;

void updateStep_0060e348(s32 arg0) {
    s32 temp_r0_2;
    s32 temp_r6;
    u8 temp_r0;
    u8 var_r0;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r4;
    u8 *temp_r4_2;

    temp_r4 = (u8 *)(arg0 + 0x8E00);
    temp_r4_2 = temp_r4 + 0xFE;
    temp_r6 = func_005279e8(data_00c406a0);
    if ((u32)(*(u8 *)(temp_r4_2 + 1)) >= 5U) {
        *(u8 *)(temp_r4 + 0xFE) = 3U;
    }
    temp_r0 = *(u8 *)(temp_r4 + 0xFE);
    switch (temp_r0) {
    case 3:
        removeEntryByName(data_00c406c0, *(u8 *)(temp_r4_2 + 1));
        func_006069e4(arg0);
        removeEntry_00524210(data_00c406a0, 0x8E);
        resetGame(arg0);
        func_00525654(data_00c406a0);
        *(s8 *)((u8 *)(arg0 + 0x4600) + 0xE1) = 0;
        return;
    case 0:
        if (temp_r6 != 0) {
            if ((func_0058e3fc(data_00c3b978) == 0) && (func_00528220(data_00c406a0) == 0)) {
                func_0045d22c(temp_r6, *(u8 *)(temp_r4_2 + 1), 1);
                var_r0 = *(u8 *)(temp_r4 + 0xFE) + 1;
                *(u8 *)(temp_r4 + 0xFE) = var_r0;
                return;
            }
        } else {
            *(u8 *)(temp_r4 + 0xFE) = 3U;
            return;
        }
        break;
    case 1:
        if ((temp_r6 != 0) && (func_0045eef8(temp_r6) == 0)) {
            if (isFinished(temp_r6) != 0) {
                temp_r0_2 = func_005dae74(data_00c406c0, *(u8 *)(temp_r4_2 + 1));
                if (temp_r0_2 != 0) {
                    temp_r0_3 = func_005279f8(data_00c406a0);
                    if (temp_r0_3 != NULL) {
                        func_00606aa8(arg0, temp_r0_2);
                        func_0046325c(temp_r0_3, temp_r0_2);
                        *(s32 *)((u8 *)(temp_r0_3) + 0x23C) = *(s32 *)((u8 *)(temp_r0_3) + 0x23C) | 0x2000;
                        setVisible_003ec030(temp_r0_3, 1);
                        func_006069b4(arg0, 1);
                        *(u8 *)(temp_r4 + 0xFE) = 2U;
                        return;
                    }
                    func_00527c68(data_00c406a0);
                    func_00521124(data_00c406a0, 0x8E);
                    temp_r0_4 = func_005279f8(data_00c406a0);
                    if (temp_r0_4 != NULL) {
                        func_00606aa8(arg0, temp_r0_2);
                        setStageId(temp_r0_4, temp_r0_2);
                        *(s32 *)((u8 *)(temp_r0_4) + 0x23C) = *(s32 *)((u8 *)(temp_r0_4) + 0x23C) | 0x2000;
                        setVisible_003ec030(temp_r0_4, 1);
                        func_006069b4(arg0, 1);
                        *(u8 *)(temp_r4 + 0xFE) = 2U;
                        return;
                    }
                    func_0045d220(temp_r6);
                    return;
                }
                func_0045d220(temp_r6);
                return;
            }
        } else {
            *(u8 *)(temp_r4 + 0xFE) = 3U;
            return;
        }
        break;
    case 2:
        if (temp_r6 != 0) {
            temp_r0_5 = func_005279f8(data_00c406a0);
            if (temp_r0_5 != NULL) {
                if (*(u8 *)((u8 *)(temp_r0_5) + 0x1ED) == 3) {
                    setVisible_003ec030(temp_r0_5, 0);
                    *(u8 *)((u8 *)(temp_r0_5) + 0x1ED) = *(u8 *)((u8 *)(temp_r0_5) + 0x1EF);
                    func_006069e4(arg0);
                }
            }
            temp_r0_6 = func_00534dc8(data_00c406a0);
            if (temp_r0_6 != NULL) {
                *(s32 *)((u8 *)(temp_r0_6) + 4) = *(s32 *)((u8 *)(temp_r0_6) + 4) | 0x4000;
            }
            (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x90))(data_00c406a0, 1, 0);
            func_0045d220(temp_r6);
            var_r0 = 1;
            *(u8 *)(temp_r4 + 0xFE) = var_r0;
            return;
        } else {
            *(u8 *)(temp_r4 + 0xFE) = 3U;
            return;
        }
        break;
    }
}

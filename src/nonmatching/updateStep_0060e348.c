/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateStep */
#include "types.h"

void func_0045d220(void *arg);
void func_0045d22c(void *arg, u8 a, s32 b, void *c);
s32 func_0045eef8(u8 *arg0);
void func_0046325c(void *arg);
s32 func_00521124(u8 *arg0, s32 a);
void func_00525654(u8 *arg0);
u8 *func_005279e8(u8 *arg0);
u8 *func_005279f8(u8 *arg0);
s32 func_00527c68(u8 *arg0);
s32 func_00528220(u8 *arg0);
s32 func_00534dc8(u8 *arg0);
u8 func_0058e3fc(u8 *arg0);
s32 func_005dae74(s32 a, u8 b);
void func_006069b4(void *self, s32 v);
void func_006069e4(void);
void func_00606aa8(s32 a, s32 b);
s32 isFinished(u8 *arg0);
void removeEntryByName(s32 a, u8 b);
s32 removeEntry_00524210(u8 *arg0, s32 a);
void resetGame(s32 a);
void setStageId(u8 *arg0, u8 *arg1);
void setVisible_003ec030(u8 *arg0, s8 arg1);

extern s32 data_00c3b978;
extern u8 *data_00c406a0;
extern s32 data_00c406c0;

void updateStep_0060e348(s32 arg0, s32 arg1, u8 *arg2, u8 *arg3) {
    u8 *temp_r4;
    u8 *temp_r6;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    s32 temp_r0_2;
    u8 c;

    temp_r4 = (u8 *)(arg0 + 0x8EFE);
    temp_r6 = func_005279e8(data_00c406a0);
    if (temp_r4[1] > 4) {
        *temp_r4 = 3;
    }
    c = *temp_r4;
    if (c == 0) {
        if (temp_r6 != NULL) {
            if (func_0058e3fc((u8 *)data_00c3b978) != 0) {
                return;
            }
            if (func_00528220(data_00c406a0) != 0) {
                return;
            }
            func_0045d22c(temp_r6, temp_r4[1], 1, arg3);
            *temp_r4 = *temp_r4 + 1;
            return;
        }
    } else if (c == 1) {
        if (temp_r6 != NULL && func_0045eef8(temp_r6) == 0) {
            if (isFinished(temp_r6) == 0) {
                return;
            }
            temp_r0_2 = func_005dae74(data_00c406c0, temp_r4[1]);
            if (temp_r0_2 != 0) {
                temp_r0_3 = func_005279f8(data_00c406a0);
                if (temp_r0_3 != NULL) {
                    func_00606aa8(arg0, temp_r0_2);
                    func_0046325c(temp_r0_3);
                    *(s32 *)(temp_r0_3 + 0x23C) |= 0x2000;
                    setVisible_003ec030(temp_r0_3, 1);
                    func_006069b4((void *)arg0, 1);
                    *temp_r4 = 2;
                    return;
                }
                func_00527c68(data_00c406a0);
                func_00521124(data_00c406a0, 0x8E);
                temp_r0_4 = func_005279f8(data_00c406a0);
                if (temp_r0_4 != NULL) {
                    func_00606aa8(arg0, temp_r0_2);
                    setStageId(temp_r0_4, (u8 *)temp_r0_2);
                    *(s32 *)(temp_r0_4 + 0x23C) |= 0x2000;
                    setVisible_003ec030(temp_r0_4, 1);
                    func_006069b4((void *)arg0, 1);
                    *temp_r4 = 2;
                    return;
                }
            }
            func_0045d220(temp_r6);
            return;
        }
    } else if (c == 2) {
        if (temp_r6 != NULL) {
            temp_r0_5 = func_005279f8(data_00c406a0);
            if (temp_r0_5 != NULL) {
                if (temp_r0_5[0x1ED] != 3) {
                    return;
                }
                setVisible_003ec030(temp_r0_5, 0);
                temp_r0_5[0x1ED] = temp_r0_5[0x1EF];
                func_006069e4();
            }
            temp_r0_6 = (u8 *)func_00534dc8(data_00c406a0);
            if (temp_r0_6 != NULL) {
                *(s32 *)(temp_r0_6 + 4) |= 0x4000;
            }
            (*(void (**)(u8 *, s32))(*data_00c406a0 + 0x90))(data_00c406a0, 1);
            func_0045d220(temp_r6);
            *temp_r4 = 1;
            return;
        }
    } else if (c == 3) {
        removeEntryByName(data_00c406c0, temp_r4[1]);
        func_006069e4();
        removeEntry_00524210(data_00c406a0, 0x8E);
        resetGame(arg0);
        func_00525654(data_00c406a0);
        *(u8 *)(arg0 + 0x46E1) = 0;
        return;
    }
    *temp_r4 = 3;
}

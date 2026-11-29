/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updatePlayerState */
#include "types.h"

void func_002d44c8(s32 *, s32);
u8 func_0058e194(u8 *);
void func_005d3ba8(void *, s32);
s32 func_00256c74(s32, s32);
s32 func_005e65a0(u8 *, u8 *, s32);
s32 func_0060690c(u8 *, u8 *);
s32 func_0060e04c(u8 *, u8 *);
s32 func_00a340a0(u8 *);
s32 uPlayer_setup(s32, s32, s32, s32);
s32 consumeAmmo(u8 *, u8 *, s32, s32);
extern s32 data_00c3b978;
extern s32 data_00c3b9cc;
extern u8 *data_00c406a0;
extern u8 data_00c3b9d0[];

void func_00602020(u8 *arg0, u8 *arg1) {
    s32 sp0[3];
    s32 temp_r0_4;
    s8 var_r2;
    u32 var_r5;
    u8 temp_r0;
    u8 temp_r0_2;
    s16 temp_r0_3;

    temp_r0 = *(u8 *)(data_00c406a0 + 0x30C);
    if (temp_r0 == 2) {
        func_002d44c8(sp0, 1);
        goto block_26;
    }
    if (temp_r0 == 0x65) {
        *(s16 *)(arg1 + 0x34) = 0;
    } else if (temp_r0 == 0x66) {
        *(s16 *)(arg1 + 0x34) = 1;
    } else if (temp_r0 == 0x68) {
        *(s16 *)(arg1 + 0x34) = 2;
    } else {
        temp_r0_4 = func_005e65a0(arg0, arg1 + 0x30, 0);
        if (temp_r0_4 != 1) {
            if (temp_r0_4 != 2) {
                return;
            }
            goto block_26;
        }
    }
    var_r2 = 2;
    temp_r0_2 = *(u8 *)(data_00c3b9d0 + (s32)arg0);
    if (temp_r0_2 != 0) {
        if (temp_r0_2 == 1) {
            var_r2 = 0;
        } else if (temp_r0_2 == 2) {
            var_r2 = 1;
        }
    }
    *(s8 *)(arg1 + 0xE8) = var_r2;
    temp_r0_3 = *(s16 *)(arg1 + 0x34);
    if (temp_r0_3 == 0) {
        if (var_r2 != 2) {
            consumeAmmo(arg0, arg1, var_r2, 0);
            *(s16 *)(arg1 + 0x18) = 0;
        }
        func_0060e04c(arg0, arg1);
        func_002d44c8(sp0, 0x1B);
        return;
    }
    if (temp_r0_3 != 1 && temp_r0_3 != 2) {
        return;
    }
    var_r5 = (u32)(temp_r0_3 != 1);
    if (var_r2 == 2) {
        if (*(s32 *)(arg1 + var_r5 * 4 + 0xEC) < 1) goto block_45;
        if (var_r5 < 2) {
            if (*(u8 *)(arg1 + var_r5 + 0xF4) != 0) goto block_45;
        } else {
            if (*(u8 *)(arg1 + 0xF4) != 0) goto block_45;
            if (*(u8 *)(arg1 + 0xF5) != 0) goto block_45;
        }
    } else {
        if (var_r2 != 0 || var_r5 != 1) goto block_45;
        if (*(s32 *)(arg1 + 0xF0) < 1) goto block_45;
        if (*(u8 *)(arg1 + 0xF5) != 0) goto block_45;
    }
    if (func_00a340a0(arg0) == 1 && var_r5 == 0) {
        goto block_45;
    }
    *arg1 = 4;
    arg1[1] = 3;
    *(s16 *)(arg1 + 0x1C) = 0;
    func_002d44c8(sp0, 0);
    return;
block_45:
    func_002d44c8(sp0, 2);
    return;
block_26:
    func_0060690c(arg0, arg1);
    if (func_0058e194((u8 *)data_00c3b978) != 0) {
        return;
    }
    uPlayer_setup(*(s32 *)(arg1 + 0x138), 0, 5, 0x20);
    func_005d3ba8(arg0, 1);
    func_00256c74(data_00c3b9cc, 0);
}

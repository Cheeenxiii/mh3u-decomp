/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateAi */
#include "types.h"
#include "game/uAinpc.h"

s32 func_00590c80(s32, s32);
s32 func_005b9714(s32);
s32 func_005b9954(s32);
s32 func_00656b6c(u8 *, s8, s32, s32, s32, s32);
s32 func_00666768(u8 *, u8 *, u16, s32);
s32 func_0066b578(u8 *);
extern s32 data_00c1bc30;
extern s32 data_00c3b978;

s32 uAinpc_updateAi_00673c08(u8 *arg0) {
    u8 *temp_r5;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r2_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r7;
    s32 temp_r8;
    s32 var_r6;
    u16 temp_r2;
    u8 temp_r1_3;

    temp_r5 = arg0 + 0xC00;
    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    if ((*(u8 *)((u8 *)(temp_r0) + 0x47C)) == 1) {
        return 1;
    }
    if ((*(u8 *)((u8 *)(temp_r0) + 0x47D)) != 0) {
        return 0;
    }
    if (func_0066b578(arg0) == 0) {
        return 0;
    }
    if (func_005b9954(data_00c1bc30) == 0) {
        return 0;
    }
    temp_r0_2 = (*(void **)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0xC));
    if (temp_r0_2 != NULL) {
        temp_r1 = (*(void **)((u8 *)(temp_r0_2) + 0xD5C));
        if ((*(u8 *)((u8 *)(temp_r1) + 0)) == 0) {
            return 0;
        }
        if ((*(u8 *)((u8 *)(temp_r1) + 0x3E)) == 8) {
            return 0;
        }
        temp_r7 = (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0_2) + 0))) + 0x84))();
        if (temp_r7 != (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x84))(arg0)) {
            return 0;
        }
    }
    temp_r0_3 = func_005b9714(data_00c1bc30);
    if (temp_r0_3 >= 2) {
        var_r6 = 0;
    }
    if (temp_r0_3 == 2) {
        var_r6 = 0x1E;
    }
    if (temp_r0_3 < 2) {
        return 0;
    }
    if (temp_r0_3 == 3) {
        var_r6 = 0x32;
    } else if (temp_r0_3 == 4) {
        var_r6 = 0x46;
    }
    temp_r0_4 = func_00590c80(data_00c3b978, 1);
    temp_r0_6 = (*(void **)((u8 *)(arg0) + 0xD5C));
    if ((s32) (temp_r0_4 + (((u32) MULTU_HI(0x51EB851F, temp_r0_4) >> 5) * -0x64)) > var_r6) {
        (*(s8 *)((u8 *)(temp_r0_6) + 0x47D)) = 4;
        return 0;
    }
    (*(u16 *)((u8 *)(temp_r0_6) + 0x496)) = 0U;
    temp_r1_2 = (*(void **)((u8 *)(temp_r5) + 0x15C));
    temp_r0_6 = (*(void **)((u8 *)(temp_r1_2) + 0x10));
    if (temp_r0_6 == NULL) {
        return 0;
    }
    temp_r2 = (*(u16 *)((u8 *)((*(void **)((u8 *)(temp_r0_6) + 0xD5C))) + 0xC8));
    if (temp_r2 & 8) {
        (*(s8 *)((u8 *)(temp_r1_2) + 0x47D)) = 4;
        return 0;
    }
    if (func_00666768(temp_r0_6, temp_r1_2, temp_r2, 0) == 0) {
        (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x47D)) = 4;
        return 0;
    }
    if ((*(u8 *)((u8 *)((*(void **)((u8 *)((*(void ***)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x10))) + 0xD5C))) + 0x47D)) != 1) {
        (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x47D)) = 4;
        return 0;
    }
    temp_r8 = (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x84))(arg0);
    if (temp_r8 != (*(s32 (**)())((u8 *)(*(*(void ***)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x10))) + 0x84))()) {
        (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x47D)) = 4;
        return 0;
    }
    temp_r0_7 = (*(void **)((u8 *)(arg0) + 0xD5C));
    temp_r2_2 = (*(void **)((u8 *)((*(void ***)((u8 *)(temp_r0_7) + 0x10))) + 0xD5C));
    temp_r1_3 = (*(u8 *)((u8 *)(temp_r2_2) + 0x494));
    if ((temp_r1_3 != 0) && (temp_r1_3 != 11) && (temp_r1_3 != 12)) {
        (*(u16 *)((u8 *)(temp_r0_7) + 0x496)) = (u16) (*(u16 *)((u8 *)(temp_r2_2) + 0x496));
        (*(s8 *)((u8 *)((*(void **)((u8 *)(temp_r5) + 0x15C))) + 0x47C)) = 1;
        (*(s8 *)((u8 *)((*(void **)((u8 *)(temp_r5) + 0x15C))) + 0x47D)) = 2;
        func_00656b6c(arg0, (*(s8 *)((u8 *)((*(void **)((u8 *)(temp_r5) + 0x15C))) + 0x62C)), 0x22, 0, 2, 0);
        return 1;
    }
    (*(u16 *)((u8 *)(temp_r0_7) + 0x496)) = 0U;
    (*(s8 *)((u8 *)((*(void **)((u8 *)(temp_r5) + 0x15C))) + 0x47D)) = 4;
    return 0;
}

/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateStateMachine */
#include "types.h"

s32 func_001f37d4(void **, s32);
void func_002d44c8(s32 *, s32);
s32 func_005247c0(void **);
s32 func_005255bc(void **);
void func_00525654(u8 *);
u8 *func_00525ea0(u8 *);
s32 func_005269dc(void **);
s32 func_00526d48(void **);
s32 func_005ce128(s32);
s32 func_005d0b54();
s32 func_005d3ba8(s32, s32);
s32 func_005d7008(s32);
s32 func_00606cc0(s32);
s32 func_00609518(s32);
s32 func_0060953c(s32);
s32 func_0060fb44(s32, s32);
s32 func_00888db4(s32 *, s32, s32, s32);
s32 isFlag(s32, s32);
s32 releaseAll_005278ac(void **);
s32 resetState_00602a00(s32);
s32 updateState_00602a74(s32);
extern s32 data_00beb6d0;
extern void **data_00c406a0;
extern s32 data_00c43360;
extern u8 *data_00c9f398;

void func_005d723c(s32 arg0) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_6;
    s32 temp_z;
    u8 temp_r0;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r4;

    temp_r4 = (u8 *)(arg0 + 0x8DFC);
    temp_r0 = *temp_r4;
    switch (temp_r0) {
    case 3:
        temp_r0_2 = func_005ce128(arg0);
        if ((temp_r0_2 == 1) || (temp_r0_2 == 2)) {
            func_005d7008(arg0);
        }
        return;
    case 0:
        releaseAll_005278ac(data_00c406a0);
        if (func_00526d48(data_00c406a0) != 0) {
            return;
        }
        func_005255bc(data_00c406a0);
        if (isFlag(data_00c43360, 0x96) != 0) {
            temp_r0_3 = func_005ce128(arg0);
            if ((temp_r0_3 != 1) && (temp_r0_3 != 2)) {
                return;
            }
            (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x90))(data_00c406a0, 1, 0x17);
            temp_r0_4 = func_00525ea0((u8 *)data_00c406a0);
            if (temp_r0_4 != NULL) {
                (*(s32 (**)(u8 *))((u8 *)(*(void **)temp_r0_4) + 0xD4))(temp_r0_4);
                func_001f37d4((void **)temp_r0_4, 0xE);
            }
            func_005247c0(data_00c406a0);
        } else {
            temp_z = func_005d0b54() == 0;
            sp0 = 0;
            sp4 = 0;
            if (!temp_z) {
                func_00888db4(&sp8, data_00beb6d0, 1, 0);
                *(u8 *)(arg0 + 0x8E33) = 0;
            } else {
                func_00888db4(&sp8, data_00beb6d0, 1, 1);
                *(u8 *)(arg0 + 0x8E33) = 1;
            }
            (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x90))(data_00c406a0, 1, 0x17);
            temp_r0_5 = func_00525ea0((u8 *)data_00c406a0);
            if (temp_r0_5 != NULL) {
                (*(s32 (**)(u8 *))((u8 *)(*(void **)temp_r0_5) + 0xD4))(temp_r0_5);
                func_001f37d4((void **)temp_r0_5, 0xE);
            }
        }
        *temp_r4 = 1;
        resetState_00602a00(arg0);
        func_0060fb44(arg0, 0);
        return;
    case 1:
        temp_r0_6 = updateState_00602a74(arg0);
        switch (temp_r0_6) {
        case 1:
        case 3:
        case 4:
            *temp_r4 = 2;
            func_00609518(arg0);
            func_002d44c8(&sp0, 5);
            break;
        case 2:
            func_005d3ba8(arg0, 1);
            func_005269dc(data_00c406a0);
            func_00525654((u8 *)data_00c406a0);
            *temp_r4 = 3;
            break;
        default:
            return;
        }
        func_0060fb44(arg0, 1);
        if (*(u8 *)(data_00c9f398 + 0x39) == 0) {
            *(u8 *)(data_00c9f398 + 0x39) = 1;
        }
        return;
    case 2:
        if (func_0060953c(arg0) != 2) {
            return;
        }
        func_00606cc0(arg0);
        return;
    }
}

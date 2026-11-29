/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0046197c(u8 *);
s32 func_00521124(s32, s32);
s32 func_00526268(s32);
u8 *func_005279f8(u8 *);
s32 func_00527c3c(s32);
s32 func_00527c68(s32);
s32 func_005f13dc(void);
s32 func_00606aa8(u8 *, u8 *);
s32 setStageId(u8 *, u8 *);
extern u8 *data_00c3b978;
extern s32 data_00c406a0;
extern s32 data_00c406c0;
extern s32 data_00cc0298;

/* updateStage */
void func_006022f0(u8 *arg0) {
    u8 temp_r1;
    u8 temp_r5;
    u8 *temp_r0;
    u8 *temp_r4;

    temp_r4 = (u8 *)(data_00c406c0) + 0x4C00 + 0x118;
    temp_r1 = *temp_r4;
    temp_r5 = *(u8 *)((u8 *)(data_00c3b978) + 0xEB);
    if ((temp_r1 != 0x2B) && (temp_r1 != 0x2C)) {
        func_005f13dc();
        *(u8 *)(arg0 + 0x8EFC) = 0;
        *temp_r4 = 0x2B;
        func_00527c3c(data_00c406a0);
        func_00527c68(data_00c406a0);
        func_00526268(data_00c406a0);
        func_00521124(data_00c406a0, 0x8D);
        func_00521124(data_00c406a0, 0x8E);
        func_00606aa8(arg0, (u8 *)(&data_00cc0298 + (temp_r5 * 0xE00) + 0x55C00));
        temp_r0 = func_005279f8((u8 *)data_00c406a0);
        if (temp_r0 == NULL) {
            return;
        }
        setStageId(temp_r0, 0);
        func_0046197c(temp_r0);
        *(s32 *)((u8 *)(temp_r0) + 0x23C) = (s32) ((*(s32 *)((u8 *)(temp_r0) + 0x23C)) | 0x1000);
    }
}

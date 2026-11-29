/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00520dd8();
s32 func_00526104(s32, s32, s16);
s32 func_00526118(s32, s32, s16, s16);
s32 func_0052612c(s32, s32, s16, s16, s32);
extern s32 data_00c406a0;

/* name: setDLCItem */
void uIDDLContents_setDLCItem(u8 *arg0, s16 arg1, s16 arg2, s16 arg3) {
    s32 temp_r0;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x3C8));
    if ((u32) (temp_r0 + 1) < 4U) {
        if (temp_r0 == -1) {
            (*(s32 *)((u8 *)(arg0) + 0x3C8)) = 0;
        }
        (*(s16 *)((u8 *)((arg0 + ((*(s32 *)((u8 *)(arg0) + 0x3C8)) * 6))) + 0x3CC)) = arg1;
        (*(s16 *)((u8 *)((arg0 + ((*(s32 *)((u8 *)(arg0) + 0x3C8)) * 6))) + 0x3CE)) = arg2;
        (*(s16 *)((u8 *)((arg0 + ((*(s32 *)((u8 *)(arg0) + 0x3C8)) * 6))) + 0x3D0)) = arg3;
        if (arg3 == data_00c406a0) {
            if (arg2 != data_00c406a0) {
                func_00526118(data_00c406a0, -1, arg1, arg2);
            } else if (arg1 != data_00c406a0) {
                func_00526104(data_00c406a0, -1, arg1);
            } else {
                func_00520dd8();
            }
        } else {
            func_0052612c(data_00c406a0, -1, arg1, arg2, (s32) arg2);
        }
        (*(s32 *)((u8 *)((arg0 + ((*(s32 *)((u8 *)(arg0) + 0x3C8)) * 4))) + 0x3E0)) = -1;
    }
}

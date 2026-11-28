/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0031b168(s32 *, s32, s32);
extern s32 data_00beb670;
extern u8 *data_00c3b978;

/* name: updateState */
void func_0031c694(s32 arg8) {
    u8 *temp_r0;
    s32 arg4;
    s32 arg5;
    s32 arg6;

    if (data_00beb670 != 0) {
        temp_r0 = (u8 *)(data_00beb670 + 4);
        if (temp_r0 != NULL) {
            if ((*(u8 *)((u8 *)(temp_r0) + 0x26)) == 0) {
                return;
            }
            if ((*(u8 *)((u8 *)(temp_r0) + 0x24)) != 0) {
                return;
            }
            if ((*(u8 *)((u8 *)(temp_r0) + 0x25)) != 0) {
                return;
            }
            (*(u8 *)((u8 *)(temp_r0) + 0x26)) = 0U;
            if ((*(u8 *)((u8 *)(data_00c3b978) + 0x29)) == 2) {
                return;
            }
            arg4 = 0;
            arg5 = 0;
            arg6 = -1;
            func_0031b168(&arg8, data_00beb670, 1);
        }
    }
}

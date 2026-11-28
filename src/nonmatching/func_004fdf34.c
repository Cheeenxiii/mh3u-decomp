/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00b7120c;
extern s32 data_00b7122c;

void func_004fdf34(u8 *arg0, u8 *arg1) {
    u8 *temp_r2;

    (*(void **)((u8 *)(arg0) + 4)) = arg1;
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b7120c;
    temp_r2 = arg0 + 8;
    if (temp_r2 != NULL) {
        (*(void **)((u8 *)(temp_r2) + 4)) = NULL;
        (*(s32 *)((u8 *)(temp_r2) + 8)) = 0;
        (*(s32 **)((u8 *)(arg0) + 8)) = &data_00b7122c;
    }
    if (arg1 != NULL) {
        (*(void **)((u8 *)(temp_r2) + 4)) = (u8 *) ((*(s32 *)((u8 *)(arg1) + 0x18)) + arg1);
        (*(s32 *)((u8 *)((temp_r2 + 4)) + 4)) = (s32) (*(s32 *)((u8 *)(arg1) + 0x14));
    }
}

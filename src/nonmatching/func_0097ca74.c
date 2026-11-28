/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_0022d354();
s32 func_0097c648(u8 *, s32);
extern s32 data_00b6967c;
extern s32 data_00ca85d0;

u8 *func_0097ca74(s32 arg1, s32 arg2) {
    u8 *temp_r0;

    temp_r0 = func_0022d354();
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b6967c;
    (*(void **)((u8 *)(&data_00ca85d0) + 4)) = temp_r0;
    (*(s32 *)((u8 *)(temp_r0) + 0x24)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x28)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x2C)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x30)) = 0;
    (*(s32 *)((u8 *)(&data_00ca85d0) + 8)) = 0;
    func_0097c648(temp_r0, arg2);
    return temp_r0;
}

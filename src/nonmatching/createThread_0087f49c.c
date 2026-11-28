/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_00104b98(s32, s32, s32, s32 *, s32);
s32 func_004e4cc8(u8 *, s32);
s32 svcSetThreadPriority(u8 *, s32);
extern s32 data_00b75554;
extern s32 func_0087f508;

u8 *createThread_0087f49c(s32 arg0) {
    u8 *temp_r0;
    u8 *var_r0;

    temp_r0 = func_00104b98(arg0, 0x4000, 0, &func_0087f508, 0);
    var_r0 = temp_r0;
    (*(s32 **)((u8 *)(var_r0) + 0)) = &data_00b75554;
    var_r0 += 0x7C;
    (*(s32 *)((u8 *)(var_r0) + 0)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x80)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x78)) = 1;
    (*(s8 *)((u8 *)(temp_r0) + 0x79)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x84)) = 0;
    func_004e4cc8(temp_r0 + 0x7C, 0);
    func_004e4cc8(temp_r0 + 0x80, 0);
    svcSetThreadPriority(temp_r0, 0x10);
    return temp_r0;
}

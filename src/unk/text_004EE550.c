#include "types.h"

void func_004f5578(s32 arg0, s32 arg1);
s32 func_004f5644(s32 arg0, s32 arg1);
extern s32 data_00b70b94;

u8 *init_004ee550(s32 arg0, s32 arg1) {
    u8 *temp_r0;

    temp_r0 = (u8 *) func_004f5644(arg0, arg1);
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b70b94;
    (*(s32 *)((u8 *)(temp_r0) + 0x34)) = 0;
    func_004f5578((s32) temp_r0, (*(s32 *)((u8 *)(temp_r0) + 0x20)));
    return temp_r0;
}

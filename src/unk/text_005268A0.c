#include "types.h"

s32 func_00521124(void **, s32);
extern s32 data_00c406c0;

void func_005268a0(void **arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *temp_r0;

    temp_r0 = (u8 *) (data_00c406c0 + 0x4C00 + 0x118);
    (*(s8 *)((u8 *)(temp_r0) + 0xA8)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x2C)) = 0;
    (*(s32 (**)(void **))((u8 *)(*arg0) + 0x58))(arg0);
    (*(s32 (**)(void **))((u8 *)(*arg0) + 0x60))(arg0);
    func_00521124(arg0, 0x2F);
}

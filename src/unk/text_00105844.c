#include "types.h"

extern s32 data_00d69b08;
extern s32 MtCtrStackMemoryBlock_vftable;

s32 func_00105844(u8 *arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r0;

    temp_r1 = ((u32) (arg1 + 0xF00 + 0xFF) >> 0xC) << 0xC;
    (*(s32 *)((u8 *)(arg0) + 8)) = temp_r1;
    var_r0 = (*(s32 (**)(void **, s32, s32))((u8 *)(*(*(void ***)((u8 *)(&data_00d69b08) + 0x14))) + 0x20))((*(void ***)((u8 *)(&data_00d69b08) + 0x14)), temp_r1, 0x1000);
    (*(s32 *)((u8 *)(arg0) + 4)) = var_r0;
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}

void func_0010588c(u8 *arg0) {
    (*(s32 *)((u8 *)(arg0) + 4)) = 0;
    (*(s32 **)((u8 *)(arg0) + 0)) = &MtCtrStackMemoryBlock_vftable;
    (*(s32 *)((u8 *)(arg0) + 8)) = 0;
}

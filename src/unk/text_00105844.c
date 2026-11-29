#include "types.h"
#include "ptr.h"

extern s32 data_00d69b08;
extern s32 MtCtrStackMemoryBlock_vftable;

typedef s32 VFn8(void **, s32, s32);
s32 func_00105844(u8 *arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r0;

    temp_r1 = ((u32) (arg1 + 0xF00 + 0xFF) >> 0xC) << 0xC;
    LD(s32, arg0, 8) = temp_r1;
    var_r0 = VCALL(LDP(void *, &data_00d69b08, 0x14), 0x8, VFn8)(LDP(void *, &data_00d69b08, 0x14), temp_r1, 0x1000);
    LD(s32, arg0, 4) = var_r0;
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}

void func_0010588c(u8 *arg0) {
    LD(s32, arg0, 4) = 0;
    LDP(s32, arg0, 0) = &MtCtrStackMemoryBlock_vftable;
    LD(s32, arg0, 8) = 0;
}

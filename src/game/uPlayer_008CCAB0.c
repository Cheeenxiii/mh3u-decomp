#include "types.h"

s32 func_00165068(s32, u8 *);
extern s32 data_00ca8920;

void func_008ccab0(u8 *arg0) {
    u8 temp_r2;
    

    
    temp_r2 = (*(u8 *)((u8 *)(((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))))) + 0xBB0));
    if (temp_r2 & 0xF) {
        (*(u8 *)((u8 *)(((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))))) + 0xBB0)) = (u8) (temp_r2 & 0xF0);
        func_00165068(data_00ca8920, arg0);
    }
}

s32 uPlayer_isFlagSet(u8 *arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x1C0)) & (1 << (arg1 & 0x1F));
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}

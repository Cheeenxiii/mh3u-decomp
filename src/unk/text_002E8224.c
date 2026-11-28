#include "types.h"

u32 addNode_002d95ac();
u32 initState_002d9a0c(u32, s32);
u32 func_002d9b38(s32, s32);

u32 func_002e8224(u8 *arg0) {
    u32 var_r0;
    u32 var_r0_2;

    var_r0 = (*(u32 *)((u8 *)(arg0) + 0x570));
    if (var_r0 == 0) {
        var_r0 = (u32) (*(u8 *)((u8 *)(arg0) + 0x11));
        if (var_r0 != 0) {
            var_r0 = (u32) ((*(s32 *)((u8 *)(arg0) + 0x20)) & 0x10000) >> 0x10;
            if (var_r0 == 0) {
                var_r0_2 = func_002d9b38(0x960, 0x10);
                if (var_r0_2 != 0) {
                    var_r0_2 = initState_002d9a0c(var_r0_2, 1);
                }
                (*(u32 *)((u8 *)(arg0) + 0x570)) = var_r0_2;
                return addNode_002d95ac();
            }
        }
    }
    return var_r0;
}

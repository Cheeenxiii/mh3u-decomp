#include "types.h"

u8 * func_0084d3d0(u8 *self);
extern u8 *data_00c1bff8;

s32 func_00845d9c(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r0;
    u8 *temp_r0_2;
    

    temp_r1 = (*(s32 *)((u8 *)(func_0084d3d0(arg0)) + 0x54));
    if (temp_r1 != 0) {
        temp_r0 = (*(s32 *)((u8 *)(data_00c1bff8) + 0x4044));
        if (temp_r0 == 2) {
            var_r0 = 1;
        } else if (temp_r0 != 3) {
            var_r0 = 0;
        } else {
            var_r0 = 2;
        }
        temp_r0_2 = (u8 *) (temp_r1 + (var_r0 * 2) + 2);
        if (temp_r0_2 != NULL) { s16 vv4;
            
            vv4 = (*(s16 *)((u8 *)(((u8 *)((*(void **)((u8 *)((arg0 + 0x1800)) + 0x248))))) + 0xA0C)); if (((s32) vv4 > 0) && (((f32) (*(s32 *)((u8 *)(((u8 *)((*(void **)((u8 *)((arg0 + 0x1800)) + 0x248))))) + 0x7F8)) / (f32) (*(s32 *)((u8 *)(((u8 *)((*(void **)((u8 *)((arg0 + 0x1800)) + 0x248))))) + 0x7FC))) <= ((f32) (*(s8 *)((u8 *)(temp_r0_2) + 1)) * 0.01f))) {
                return 1;
            }
        }
        goto block_10;
    }
block_10:
    return 0;
}

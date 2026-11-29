#include "types.h"

void func_003a38e4(u8 *arg0, s32 arg1, s32 arg2) {
    
    
    s32 temp_r3;
    s32 var_ip;
    s32 var_ip_2;
    u32 var_r2;
    u32 var_r2_2;
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r3 = (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x2EC));
    if (temp_r3 != 0) {
        var_r2 = 0;
        do {
            temp_r0 = (*(void **)((u8 *)((temp_r3 + (var_r2 * 4))) + 8));
            if (temp_r0 != NULL) {
                
                if (arg1 != 0) {
                    var_ip = ((s32)((*(s32 *)((u8 *)(temp_r0) + 4)))) | 0x800;
                } else {
                    var_ip = ((s32)((*(s32 *)((u8 *)(temp_r0) + 4)))) & ~0x800;
                }
                (*(s32 *)((u8 *)(temp_r0) + 4)) = var_ip;
            }
            var_r2 += 1;
        } while (var_r2 < 7U);
        var_r2_2 = 0;
        do {
            temp_r0_2 = (*(void **)((u8 *)((temp_r3 + (var_r2_2 * 4))) + 0x64));
            if (temp_r0_2 != NULL) {
                
                if (arg1 != 0) {
                    var_ip_2 = ((s32)((*(s32 *)((u8 *)(temp_r0_2) + 4)))) | 0x800;
                } else {
                    var_ip_2 = ((s32)((*(s32 *)((u8 *)(temp_r0_2) + 4)))) & ~0x800;
                }
                (*(s32 *)((u8 *)(temp_r0_2) + 4)) = var_ip_2;
            }
            var_r2_2 += 1;
        } while (var_r2_2 < 3U);
    }
}

#include "types.h"

void func_00988f9c(s32 arg0) {
    s32 temp_r2_2;
    u32 var_r1;
    u8 *temp_r2;
    

    var_r1 = 0;
    do {
        
        temp_r2 = (*(void **)((u8 *)(((u8 *)((u8 *) (arg0 + (var_r1 * 4))))) + 0x14));
        if (temp_r2 != NULL) {
            temp_r2_2 = (*(s32 *)((u8 *)(temp_r2) + 4)) & 7;
            if ((temp_r2_2 != 2) && (temp_r2_2 != 1)) {
                (*(void **)((u8 *)(((u8 *)((u8 *) (arg0 + (var_r1 * 4))))) + 0x14)) = NULL;
            }
        }
        var_r1 += 1;
    } while (var_r1 < 0x14U);
}

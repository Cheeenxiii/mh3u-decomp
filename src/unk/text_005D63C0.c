#include "types.h"

extern u8 *data_00c179c0;

s32 func_005d63c0(u8 *arg0) {
    u8 temp_r1;
    

    
    temp_r1 = (*(u8 *)((u8 *)(data_00c179c0) + 0x1F));
    if (((u8)((*(u8 *)((u8 *)(arg0) + 0x3D)))) != 0) {
        if ((((u8)((*(u8 *)((u8 *)(arg0) + 0x3D)))) == 1) && (temp_r1 == 0) && ((*(u8 *)((u8 *)(data_00c179c0) + 0x15)) == 0)) {
            /* Duplicate return node #8. Try simplifying control flow for better match */
            return 1;
        }
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return 0;
    }
    if (temp_r1 != 0) {
        (*(u8 *)((u8 *)(arg0) + 0x3D)) = 1U;
        return 0;
    }
    return 1;
}

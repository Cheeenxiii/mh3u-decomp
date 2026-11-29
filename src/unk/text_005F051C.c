#include "types.h"

extern s32 data_00c406c0;

void func_005f051c(void) {
    
    u8 *temp_r0_2;

    
    temp_r0_2 = ((u8 *)((u8 *) (data_00c406c0 + 0x4C00))) + 0x118;
    if (((*(u8 *)((u8 *)(((u8 *)((u8 *) (data_00c406c0 + 0x4C00)))) + 0x118)) == 0x19) && ((*(u8 *)((u8 *)(temp_r0_2) + 0x80)) == 0)) {
        (*(u8 *)((u8 *)(temp_r0_2) + 0x80)) = 1U;
    }
}

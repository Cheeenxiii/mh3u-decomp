#include "types.h"

void func_0062a344(s32 arg0, s32 arg1) {
    
    u8 *temp_r2;

    
    temp_r2 = (*(void **)((u8 *)(((u8 *)((u8 *) (arg0 + 0xAC00)))) + 0x398));
    if (temp_r2 != NULL) {
        (*(s32 *)((u8 *)(temp_r2) + 0x24)) = arg1;
        (*(f64 *)((u8 *)((*(void **)((u8 *)(((u8 *)((u8 *) (arg0 + 0xAC00)))) + 0x398))) + 0x86B0)) = (f64) arg1;
    }
}

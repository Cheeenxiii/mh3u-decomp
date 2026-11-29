#include "types.h"

s32 nDraw_VramAllocator_popFreeBlock(u8 *arg0) {
    s32 var_r1;
    
    

    
    
    var_r1 = 0;
    if (((u32)(*(u32 *)(arg0 + 0x60))) < ((u32)(*(u32 *)(arg0 + 0x5C)))) {
        var_r1 = *(s32 *)(*(u32 *)(arg0 + 0x64) + ((u32)(*(u32 *)(arg0 + 0x60))) * 4);
        *(u32 *)(arg0 + 0x60) = ((u32)(*(u32 *)(arg0 + 0x60))) + 1;
    }
    return var_r1;
}

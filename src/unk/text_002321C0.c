#include "types.h"
#include "ptr.h"

void func_002321c0(u8 *arg0) {
    

    if (LD(u8, arg0, 0x5C) == 0) {
        LD(s32, arg0, 0x44) = 2;
        return;
    }
    LD(u8, arg0, 0x5C) = 0U;
    LD(s32, arg0, 0x34) = 0;
    LD(s32, arg0, 0x44) = 2;
    
    LD(s32, arg0, 0x38) = 0;
    LD(s32, (u8 *)(arg0 + 0x38), 4) = 0;
    LD(s32, ((u8 *)(arg0 + 0x38)) + 4, 4) = 1;
}

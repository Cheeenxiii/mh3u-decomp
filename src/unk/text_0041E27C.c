#include "types.h"
#include "ptr.h"

s32 removeNode_0041e27c(u8 *arg0, u8 *arg1) {
    
    u8 *temp_r3;

    if (LD(s32, arg0, 8) != 0) { void * vv2;
        vv2 = LDP(void, arg1, 0x10); 
        temp_r3 = LDP(void, arg1, 0x14);
        if (LDP(void, arg0, 0) == arg1) {
            LDP(void, arg0, 0) = temp_r3;
        }
        if (LDP(void, arg0, 4) == arg1) {
            LDP(void, arg0, 4) = ((u8 *)(vv2));
        }
        if (((u8 *)(vv2)) != NULL) {
            LDP(void, (u8 *)(vv2), 0x14) = temp_r3;
        }
        if (temp_r3 != NULL) {
            LDP(void, temp_r3, 0x10) = ((u8 *)(vv2));
        }
        LD(s32, arg0, 0xC) = (s32) (LD(s32, arg0, 0xC) - ((u32) (LD(s32, arg1, 0x20) * 0x10) >> 5));
        LD(s32, arg0, 8) = (s32) (LD(s32, arg0, 8) - 1);
    }
    return (LD(s32, arg0, 8));
}

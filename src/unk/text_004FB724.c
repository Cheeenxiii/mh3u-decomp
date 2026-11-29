#include "types.h"
#include "ptr.h"

s32 initList_004fb724(u8 *arg0) {
    

    
    LD(s32, arg0, 0) = 0;
    LDP(void, arg0, 4) = ((u8 *)(arg0 + 4));
    LD(s32, arg0, 0xC) = 0;
    LD(s32, arg0, 0x10) = 0; LDP(void, arg0, 8) = ((u8 *)(arg0 + 4));
    LD(s32, arg0, 0x14) = 0;
    LD(s32, arg0, 0x18) = 0;
    return (s32) arg0;
}

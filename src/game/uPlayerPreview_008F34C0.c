#include "types.h"
#include "ptr.h"

void func_008f34c0(u8 *arg0) {
    

    
    LD(f32, LDP(void, arg0, 0xD5C), 0x150) = 0.0f;
    LD(f32, LDP(void, (u8 *)(arg0 + 0xC00), 0x15C), 0x14C) = 0.0f;
    LD(f32, LDP(void, (u8 *)(arg0 + 0xC00), 0x15C), 0x148) = 0.0f;
}

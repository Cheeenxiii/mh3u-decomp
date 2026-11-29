#include "types.h"
#include "ptr.h"

void func_009b5610(u8 *arg0) {
    

    
    LD(f32, LDP(void, arg0, 0xD5C), 0x48) = 0.0f;
    LD(f32, LDP(void, (u8 *)(arg0 + 0xC00), 0x15C), 0x4C) = 0.0f;
    LD(f32, LDP(void, (u8 *)(arg0 + 0xC00), 0x15C), 0x50) = 0.0f;
}

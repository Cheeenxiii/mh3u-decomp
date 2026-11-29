#include "types.h"
#include "ptr.h"

void func_0083c5bc(s32 arg0, s32 arg1) {
    

    
    LD(s8, LDP(void, (u8 *)((u8 *) (arg0 + 0x1800)), 0x248), 0x796) = 1;
    LD(f32, LDP(void, (u8 *)((u8 *) (arg0 + 0x1800)), 0x248), 0x798) = (f32) arg1;
}

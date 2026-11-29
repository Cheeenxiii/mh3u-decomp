#include "types.h"
#include "ptr.h"

void func_009b8ebc(u8 *arg0, u32 arg1) {
    LD(f32, LDP(void, LDP(void, LDP(void, arg0, 0xD5C), 0x6C), 8), 0xC68) = (f32) arg1;
}

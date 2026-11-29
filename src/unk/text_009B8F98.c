#include "types.h"
#include "ptr.h"

s32 setFlagBit(s32);

void func_009b8f98(u8 *arg0) {
    setFlagBit(LD(s32, LDP(void, LDP(void, arg0, 0xD5C), 0x6C), 8));
}

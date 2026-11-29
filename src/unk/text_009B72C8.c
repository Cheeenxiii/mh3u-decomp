#include "types.h"
#include "ptr.h"

s32 uPlayer_updateMotionSpeed(s32);

void func_009b72c8(u8 *arg0) {
    uPlayer_updateMotionSpeed(LD(s32, LDP(void, LDP(void, arg0, 0xD5C), 0x6C), 8));
}

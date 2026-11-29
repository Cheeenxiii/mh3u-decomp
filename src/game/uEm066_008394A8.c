#include "types.h"
#include "ptr.h"

s32 func_008515a8(u8 *, s32, s32);

void uEm066_getMaxHpVital(u8 *arg0, s32 arg1) {
    func_008515a8(arg0, arg1, LD(s32, LDP(void, arg0, 0x1A48), 0x7FC));
}

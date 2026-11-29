#include "types.h"
#include "ptr.h"

void func_005359b8(u8 *arg0, s32 arg1) {
    if (arg1 & LD(s32, arg0, 0x184)) {
        LD(s32, arg0, 4) = (s32) (LD(s32, arg0, 4) | 0x400);
    }
}

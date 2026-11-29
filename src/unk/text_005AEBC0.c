#include "types.h"
extern void func_0097cdec();
s32 forEach(s32, void (*)(), s32, s32);
s32 func_005aebc0(s32 p) {
    return forEach(p + 0x10, func_0097cdec, 0x10, 3) - 0x10;
}

#include "types.h"
extern void func_005ae498();
s32 forEach(s32, void (*)(), s32, s32);
s32 func_005ae4f8(s32 p) {
    return forEach(p + 8, func_005ae498, 0x48, 0x19) - 8;
}

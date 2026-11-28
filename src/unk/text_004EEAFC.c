#include "types.h"

s32 func_004eff00();
s32 *insertNode_00af1084(s32);

s32 func_004eeafc(void) {
    return *insertNode_00af1084(func_004eff00() + 0x78);
}

s32 func_004eeb14(u32 arg0) {
    if ((arg0 >> 0x1E) != 0) {
        return 0;
    }
    return 1;
}

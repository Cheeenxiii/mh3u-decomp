#include "types.h"

s32 getElement_0029e404(u8 *arg0, u32 arg1) {
    if ((u32) (*(u32 *)((u8 *)(arg0) + 0x64)) <= arg1) { } else {
        return *(s32 *)((*(s32 *)((u8 *)(arg0) + 0x70)) + (arg1 * 4));
    }
    return 0;
}

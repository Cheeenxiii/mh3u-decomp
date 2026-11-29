#include "types.h"
#include "ptr.h"

s32 getElement_0029e404(u8 *arg0, u32 arg1) {
    if ((u32) (LD(u32, arg0, 0x64)) <= arg1) { } else {
        return *(s32 *)(LD(s32, arg0, 0x70) + (arg1 * 4));
    }
    return 0;
}

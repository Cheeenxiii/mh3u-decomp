#include "types.h"
#include "ptr.h"

s32 func_0054112c(s32 arg0, u32 arg1) {
    if (arg1 < 8U) {
        return (LD(s32, arg0 + (arg1 * 4), 0x20));
    }
    return 0;
}

#include "types.h"
#include "ptr.h"

s32 func_00349e58(s32 arg0, u32 arg1) {
    if (arg1 < 4U) {
        return (LD(s32, arg0 + (arg1 * 4), 0x274));
    }
    return 0;
}

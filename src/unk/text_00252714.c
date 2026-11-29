#include "types.h"
#include "ptr.h"

s32 func_00252714(s32 arg0, s32 arg1) {
    if (LD(u8, arg0 + (arg1 * 0x9D0), 0x4E) == 6) {
        return 1;
    }
    return 0;
}

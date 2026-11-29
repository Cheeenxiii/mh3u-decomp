#include "types.h"
#include "ptr.h"

s32 func_005f2270(s32 arg0) {
    if (LD(u8, arg0 + 0x5000, 0x690) == 7) {
        return 1;
    }
    return 0;
}

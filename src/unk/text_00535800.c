#include "types.h"
#include "ptr.h"

s32 func_00535800(u8 *arg0, s32 arg1) {
    if ((arg0 != NULL) && (LD(s32, arg0, 0x68) == arg1)) {
        return 1;
    }
    return 0;
}

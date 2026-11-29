#include "types.h"
#include "ptr.h"

s32 func_002e612c(u8 *arg0) {
    if (LD(u8, arg0, 0x580) == 0) {
        return 1;
    }
    return 0;
}

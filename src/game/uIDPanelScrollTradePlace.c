#include "types.h"
#include "ptr.h"

s32 func_003a254c(u8 *arg0) {
    if (LD(s32, arg0, 0x280) != 4) {
        return 0;
    }
    return 1;
}

#include "types.h"
#include "ptr.h"

s32 func_00886f0c(u8 *arg0) {
    if ((u32) (LD(u8, arg0, 0x14)) > 1U) {
        return 1;
    }
    return 0;
}

#include "types.h"
#include "ptr.h"

s32 func_0045eef8(u8 *arg0) {
    if ((LD(u8, arg0, 0x240) == 4) && (LD(u8, arg0, 0x241) != 6)) {
        return 0;
    }
    return 1;
}

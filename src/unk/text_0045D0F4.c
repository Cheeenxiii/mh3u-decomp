#include "types.h"
#include "ptr.h"

s32 isFinished(u8 *arg0) {
    if ((LD(u8, arg0, 0x240) == 4) && (LD(u8, arg0, 0x241) == 4)) {
        return 1;
    }
    return 0;
}

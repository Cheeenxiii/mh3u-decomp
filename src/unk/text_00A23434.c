#include "types.h"
#include "ptr.h"

s32 func_00a23434(u8 *arg0) {
    if ((LD(u8, arg0, 4) != 0) && (LD(s32, arg0, 8) != 0)) {
        return 1;
    }
    return 0;
}

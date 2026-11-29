#include "types.h"
#include "ptr.h"

s32 func_00761028(u8 *arg0) {
    if (LD(u8, arg0, 0xDF) != 0xB) {
        return -1;
    }
    if (LD(u8, arg0, 0xE0) == 5) {
        return 1;
    }
    return 0;
}

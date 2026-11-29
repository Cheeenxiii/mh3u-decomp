#include "types.h"
#include "ptr.h"

s32 func_00a2e028(u8 *arg0) {
    return (LD(s32, arg0, 0xE0));
}

u8 func_00a2e030(u8 *arg0) {
    return (u8) (LD(s32, arg0, 0x5C));
}

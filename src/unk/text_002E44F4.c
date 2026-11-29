#include "types.h"
#include "ptr.h"

void func_002e44f4(u8 *arg0) {
    if ((LD(s32, arg0, 0x18) & 1) && (LD(u8, arg0, 0x1B67) != 0)) {
        LD(s8, arg0 + 0x1800, 0x368) = 1;
    }
}

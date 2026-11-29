#include "types.h"
#include "ptr.h"

void func_002e8370(u8 *arg0) {
    LD(s32, arg0, 0x20) = (s32) (LD(s32, arg0, 0x20) | 0x40);
}

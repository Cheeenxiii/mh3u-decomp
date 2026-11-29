#include "types.h"
#include "ptr.h"

void func_004f0c80(u8 *arg0, s32 arg1) {
    if (LD(s32, arg0, 0x18) != 0) {
        LD(s32, arg0, 0x18) = 0;
    }
    if (arg1 != 0) {
        LD(s32, arg0, 0x18) = arg1;
    }
}

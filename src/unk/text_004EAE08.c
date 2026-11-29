#include "types.h"
#include "ptr.h"

void func_004eae08(u8 *arg0, s16 arg1) {
    LD(s32, arg0, 0) = 0;
    LD(s32, arg0, 4) = 0;
    LD(s16, arg0, 8) = 0;
    LD(s16, arg0, 0xA) = arg1;
}

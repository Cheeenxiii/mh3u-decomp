#include "types.h"
#include "ptr.h"

void func_005a144c(u8 *arg0, s32 arg1) {
    LD(s32, arg0, 8) = (s32) ((LD(s32, arg0, 8) & ~2) | (arg1 * 2));
}

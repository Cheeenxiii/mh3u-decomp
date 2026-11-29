#include "types.h"
#include "ptr.h"

void func_002aaff0(s32 arg0, s32 arg1, s32 *arg2) {
    LD(s32, arg0 + (arg1 * 4), 0xF4) = (s32) *arg2;
}

#include "types.h"
#include "ptr.h"

void func_00564ff4(u8 *arg0, s32 arg1) {
    LD(s32, arg0, 4) = (s32) ((arg1 & 7) | (LD(s32, arg0, 4) & ~7));
}

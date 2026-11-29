#include "types.h"
#include "ptr.h"

s32 func_00486e1c(s32, s32);

s32 func_00a06e58(u8 *arg0, s32 arg1) {
    return (LD(s32, func_00486e1c(LD(s32, arg0, 0x18), LD(s32, arg0, 0x44)) + (arg1 * 4), 4));
}

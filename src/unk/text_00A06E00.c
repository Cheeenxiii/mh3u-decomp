#include "types.h"
#include "ptr.h"

s32 *func_00486e1c(s32, s32);

s32 func_00a06e00(u8 *arg0) {
    return *func_00486e1c(LD(s32, arg0, 0x18), LD(s32, arg0, 0x44));
}

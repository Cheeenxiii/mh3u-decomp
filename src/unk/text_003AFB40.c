#include "types.h"
#include "ptr.h"

void func_003afb40(u8 *arg0, u8 *arg1) { s32 vv4;
    vv4 = LD(s32, arg1, 4); LD(s32, arg0, 0x110) = (s32) (LD(s32, arg1, 0));
    LD(s32, arg0, 0x114) = (s32) vv4;
}

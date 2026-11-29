#include "types.h"
extern void func_00260914();
s32 forEach(s32, void (*)(), s32, s32);
s32 func_002608b8(s32 p) {
    return forEach(p + 4, func_00260914, 0x14, 2) - 0x4;
}

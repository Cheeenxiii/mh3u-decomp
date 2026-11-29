#include "types.h"
extern void func_0053cf14();
s32 forEach(s32, void (*)(), s32, s32);
s32 func_0053cf90(s32 p) {
    return forEach(p + 8, func_0053cf14, 0x30, 8) - 8;
}

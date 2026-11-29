/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00250a50(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    LD(s32, arg0, 0x4EC8) = arg2;
    LD(s32, arg0, 0x4ECC) = arg3;
    LD(s32, arg0 + 0x4000, 0xED0) = arg1;
}

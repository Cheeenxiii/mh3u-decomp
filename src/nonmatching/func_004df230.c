/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_004df280(u8 *arg0);
void func_004df230(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3) {
    LD(s32, arg0, 0x48) = arg2;
    LD(s32, arg0, 0x34) = arg3;
    LD(s8, arg0, 0x4C) = 1;
    if ((arg1 != NULL) && ((s32) ((u32) (LD(s32, arg0, 4) << 0x16) >> 0x19) > (s32) ((u32) (LD(s32, arg1, 4) << 0x16) >> 0x19))) {
        LDP(void, arg0, 0x40) = arg1;
        LD(s8, arg0, 0x3C) = 1;
        func_004df280(arg0);
    }
}

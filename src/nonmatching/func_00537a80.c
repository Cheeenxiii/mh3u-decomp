/* Not matching yet: equivalent code, a few instructions differ. */
#include "engine/nCec/MessageBox.h"
#include "types.h"

s32 func_004e6d54(u8 *);
s32 func_004e815c(u8 *);
s32 func_005380a8(s32 *);
s32 getInstance_004e77f0(u8 *);

void func_00537a80(u8 *arg0) {
    s32 sp0;

    if (func_004e815c(arg0 + 4) != 0) {
        if ((((*(s32 *)((u8 *)(arg0) + 0x3C4)) + (*(s32 *)((u8 *)(arg0) + 0x214))) == 0) && ((*(u8 *)((u8 *)(arg0) + 0x800 + 0xC8)) != 0)) {
            sp0 = getInstance_004e77f0(arg0 + 4);
            func_005380a8(&sp0);
        } else {
            func_004e6d54(arg0 + 4);
        }
        (*(s32 *)((u8 *)(arg0) + 0x8C0)) = 0;
        (*(s32 *)((u8 *)(arg0) + 0x8C4)) = 0;
    }
}

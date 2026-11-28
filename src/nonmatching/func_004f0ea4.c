/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004ef0b0();
s32 func_004f1ae8(s32);
s32 release_004f62bc(u8 *);

void func_004f0ea4(u8 *arg0, s32 arg1) {
    s32 tmp;

    (*(s32 *)((u8 *)(arg0) + 0)) = arg1;
    tmp = (*(s32 *)((u8 *)(arg0) + 0x18));
    if (tmp != 0) {
        (*(s32 *)((u8 *)(arg0) + 0x18)) = 0;
    }
    func_004f1ae8(release_004f62bc(arg0 + 8) - 8);
    func_004ef0b0();
}

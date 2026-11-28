/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 lock_00872e5c();
s32 release_00872edc(s32);

void func_009936c0(s32 arg0, u8 *arg1) {
    lock_00872e5c();
    (*(s32 *)((u8 *)(arg1) + 0x48)) = (s32) ((*(s32 *)((u8 *)(arg1) + 0x48)) + 1);
    release_00872edc(arg0);
}

/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_003b1fd8(s32 arg0, s32 arg1);
s64 lock_00872e5c(u8 *arg0);
s32 release_00872edc(u8 *arg0);
void func_0088aaf8(u8 *arg0, s32 arg1) {
    lock_00872e5c(arg0);
    func_003b1fd8((s32) (arg0 + 0xC000 + 0x420), arg1);
    release_00872edc(arg0);
}

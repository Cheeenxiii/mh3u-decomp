/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0057a068(s32);
s32 lock_00872e5c();
s32 release_00872edc(u8 *);

void pushElement_00989bfc(u8 *arg0, s32 arg1) {
    u8 *temp_r4;
    s32 *temp_r5;

    lock_00872e5c();
    temp_r4 = arg0 + 0x8800;
    temp_r5 = (s32 *)(*(s32 *)(arg0 + 0x8914));
    temp_r5[*(s32 *)(temp_r4 + 0x118)] = arg1;
    func_0057a068(arg1);
    *(s32 *)(temp_r4 + 0x118) = *(s32 *)(temp_r4 + 0x118) + 1;
    release_00872edc(arg0);
}

/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0022d080();
s32 release_0022d104(u8 *);
s32 func_00a40394(s32 *);
extern s32 data_00d6d588;

void func_00285ea8(u8 *arg0, s32 arg2, s32 arg3) {
    s32 temp_ret;

    func_0022d080();
    temp_ret = func_00a40394(&data_00d6d588);
    (*(s32 *)(arg0 + 0x80)) = temp_ret;
    (*(s32 *)(arg0 + 0x84)) = arg2;
    (*(s32 *)(arg0 + 0x88)) = arg3;
    release_0022d104(arg0);
}

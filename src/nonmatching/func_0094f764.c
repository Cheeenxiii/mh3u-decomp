/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtThread_vf0(u8 *);
s32 func_00105dc4(u8 *);
s32 func_0093abac();

void func_0094f764(u8 *arg0, s32 arg2) {
    (*(s8 *)((u8 *)(arg0) + 0x7C)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0)) = arg2;
    func_00105dc4(arg0 + 0x78);
    MtThread_vf0(arg0);
    func_0093abac();
}

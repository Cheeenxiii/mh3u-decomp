/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtThread_vf0(u8 *);
s32 func_00105dc4(u8 *);
s32 func_0093abac();

void MtThread_start_00989bcc(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0)) = arg1;
    (*(s8 *)((u8 *)(arg0) + 0x80)) = 1;
    func_00105dc4(arg0 + 0x7C);
    MtThread_vf0(arg0);
    func_0093abac();
}

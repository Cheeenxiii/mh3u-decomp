/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtThread_vf0(u8 *);
s32 func_00105dc4(u8 *);
s32 func_0093abac();
s32 MtThread_waitThreadEnd();

void MtThread_init_0094ebcc(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0)) = arg1;
    MtThread_waitThreadEnd();
    (*(s8 *)((u8 *)(arg0) + 0x89)) = 0;
    func_00105dc4(arg0 + 0x8C);
    MtThread_vf0(arg0);
    func_0093abac();
}

/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u32 strlen(s32);
s32 copyString_00105684(s32, s32, u32);
s32 func_001056f0(s32, s32 *);
extern s32 data_00b0297c;
extern void **data_00c406a0;

void func_005aeb30(s32 arg0, u32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0xA4, arg2);
    if ((temp_r0 != 0) && (func_001056f0(temp_r0, &data_00b0297c) != 0) && (arg1 > strlen(temp_r0))) {
        copyString_00105684(arg0, temp_r0, arg1);
    }
}

/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_001ac81c(void *, s32, s32, s32);
extern void func_002647ec(void *, s32, s32);

void func_001aaff8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7)
{
    func_001ac81c(arg0, 2, arg2, arg3);
    *(s32 *)(*(u8 **)((u8 *)arg0 + 0xa0) + 0x50) = arg7;
    func_002647ec(arg0, 1, 0);
}

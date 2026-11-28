/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 memcpy_0010ad38(s32, s32, u16);
s32 func_00a44208(s32, u8 *);

s32 func_00a2a7e8(u8 *arg0, s32 arg1, s32 *arg2, u32 arg3) {
    if ((u32) ((*(u16 *)((u8 *)(arg0) + 8)) + 5) > arg3) {
        return 0;
    }
    func_00a44208(arg1, arg0 + 5);
    memcpy_0010ad38(arg1 + 5, (*(s32 *)((u8 *)(arg0) + 0xC)), (*(u16 *)((u8 *)(arg0) + 8)));
    if (arg2 != NULL) {
        *arg2 = (*(u16 *)((u8 *)(arg0) + 8)) + 5;
    }
    return 1;
}

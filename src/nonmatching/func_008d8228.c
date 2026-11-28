/* Not matching yet: equivalent code, a few instructions differ. */
/* name: setPreviewParam */
#include "types.h"

s32 func_008b0f04(u8 *, s32);
s32 func_008fa314(u8 *, s32, s32);
void func_00a39e58(u8 *, s32);

u8 *func_008d8228(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_008fa314(arg0, arg1, 0);
    if (arg2 != 0) {
        func_008b0f04(arg0, 0x50);
        (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x58)) = 1;
        if (arg3 == 0) {
            func_00a39e58(arg0, 1);
        }
    } else {
        func_008b0f04(arg0, 0x10);
        (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x58)) = 1;
        if (arg3 == 0) {
            func_00a39e58(arg0, 1);
        }
    }
    return arg0;
}

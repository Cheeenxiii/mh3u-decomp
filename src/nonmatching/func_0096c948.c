/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0010b740(s32);
s32 func_004e4f9c(u8 *);

void func_0096c948(u8 *arg0, s32 arg1) {
    s32 temp_r6;
    u8 *temp_r5;

    if ((*(s32 *)((u8 *)(arg0) + 0x30)) != arg1) {
        (*(s32 *)((u8 *)(arg0) + 0x30)) = arg1;
        (*(s8 *)((u8 *)(arg0) + 0x10)) = 1;
        if ((*(u8 *)((u8 *)(arg0) + 0x11)) != 0) {
            temp_r5 = (*(u8 **)((u8 *)(arg0) + 0x1C));
            temp_r6 = (*(s32 *)((u8 *)(arg0) + 0x18));
            func_0010b740((s32)(temp_r5 + 4));
            (*(s32 (**)(u8 *, s32))((u8 *)(*(void **)temp_r5) + 0x14))(temp_r5, temp_r6);
            func_004e4f9c(temp_r5 + 4);
            (*(s8 *)((u8 *)(arg0) + 0x10)) = 0;
        }
    }
}

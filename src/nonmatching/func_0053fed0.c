/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00105828(s32 *);
s32 func_0029d3e8(s32, u8 *, u8 *, s32);
extern s32 sGUI_DTI;

void func_0053fed0(u8 *arg0, s32 arg1) {
    if ((*(s32 *)((u8 *)(arg0) + 0x48)) != 0) {
        (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x50))(arg0);
        (*(s32 *)((u8 *)(arg0) + 0x48)) = 0;
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x4C)) != 0) {
        (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x50))(arg0);
        (*(s32 *)((u8 *)(arg0) + 0x4C)) = 0;
    }
    if (arg1 != 0) {
        func_0029d3e8(arg1, arg0 + 0x48, arg0 + 0x4C, func_00105828(&sGUI_DTI));
    }
}

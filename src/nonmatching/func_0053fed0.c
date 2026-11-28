/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_allocator(s32 *);
s32 createStringArray(s32, u8 *, u8 *, s32);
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
        createStringArray(arg1, arg0 + 0x48, arg0 + 0x4C, MtDTI_allocator(&sGUI_DTI));
    }
}

/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0015a720(u8 *, u8 *, u8 *);
s32 func_0097dff4(s32);
s32 func_0097e030();

void setModel_002acd3c(u8 *arg0, s32 arg1) {
    u8 *temp_r5;

    temp_r5 = arg0 + 0x400;
    if ((*(s32 *)((u8 *)(arg0) + 0x7C4)) != 0) {
        func_0097e030();
        (*(void **)((u8 *)(temp_r5) + 0x3C4)) = NULL;
    }
    if (arg1 != 0) {
        (*(s32 *)((u8 *)(arg0) + 0x7C4)) = arg1;
        func_0097dff4(arg1);
        func_0015a720(arg0 + 0x34, arg0, (*(void **)((u8 *)(temp_r5) + 0x3C4)));
        (*(s32 *)((u8 *)(arg0) + 0x30)) = (s32) (*(s32 *)((u8 *)((*(void **)((u8 *)(temp_r5) + 0x3C4))) + 0x80));
    }
}

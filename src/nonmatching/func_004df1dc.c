/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004df280(u8 *);
s32 func_0097dff4(s32);
s32 func_0097e030();

s32 func_004df1dc(u8 *arg0, s32 arg1) {
    if ((*(u8 *)((u8 *)(arg0) + 0x4C)) != 0) {
        (*(s32 *)((u8 *)(arg0) + 0x30)) = 0;
    } else if ((*(s32 *)((u8 *)(arg0) + 0x30)) != 0) {
        func_0097e030();
        (*(s32 *)((u8 *)(arg0) + 0x30)) = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 0x30)) = arg1;
    if (arg1 != 0) {
        func_0097dff4(arg1);
    }
    func_004df280(arg0);
    return 1;
}

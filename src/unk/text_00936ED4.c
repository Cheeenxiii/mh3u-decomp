#include "types.h"

s32 func_0057a154();

void func_00936ed4(u8 *arg0, s8 arg1) {
    if ((*(s8 *)((u8 *)(arg0) + 0x71)) != arg1) {
        (*(s8 *)((u8 *)(arg0) + 0x71)) = arg1;
        if (arg1 != 0) {
            if ((*(s32 *)((u8 *)(arg0) + 0x30)) != 0) {
                func_0057a154();
                (*(s32 *)((u8 *)(arg0) + 0x30)) = 0;
            }
        } else {
            (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x50))(arg0);
        }
    }
}

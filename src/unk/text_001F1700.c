#include "types.h"

s32 getItem_0015a4b0();
s32 func_001f18f8(u8 *);

void setTargetId(u8 *arg0, s32 arg1) {
    if (((*(s32 *)((u8 *)(arg0) + 0xC0)) != arg1) && ((*(s32 *)((u8 *)(arg0) + 0x30)) != 0)) {
        if (getItem_0015a4b0() != 0) {
            (*(s32 *)((u8 *)(arg0) + 0xC0)) = arg1;
            if ((*(u8 *)((u8 *)(arg0) + 0xC4)) == 0) {
                func_001f18f8(arg0);
            }
        }
    }
}

#include "types.h"

s32 uDrawID_vf6();

void uDrawIDGUI_vf6(u8 *arg0) {
    uDrawID_vf6();
    if ((*(s32 *)((u8 *)(arg0) + 0x40)) != 0) {
        (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x160))(arg0, 1);
        (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0xE8))(arg0, 1);
    }
}

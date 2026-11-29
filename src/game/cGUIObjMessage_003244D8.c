#include "types.h"

void cGUIObjMessage_vf11(u8 *self) {
    if ((*(s32 *)((u8 *)(self) + 0xE0)) & 0x10000) {
        (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(self) + 0))) + 0x60))(self);
        (*(s32 *)((u8 *)(self) + 0xE0)) = (s32) ((*(s32 *)((u8 *)(self) + 0xE0)) & ~0x10000);
    }
}

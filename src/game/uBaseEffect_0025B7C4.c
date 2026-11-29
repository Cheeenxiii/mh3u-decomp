#include "types.h"

void func_0025b7c4(u8 *self, s32 arg1) {
    (*(s32 *)((u8 *)(self) + 0x30)) = arg1;
    (*(s32 *)((u8 *)(self) + 0x118)) = (s32) ((*(s32 *)((u8 *)(self) + 0x118)) & ~0x02000000);
}

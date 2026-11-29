#include "types.h"

extern s32 data_00c3b978;

void func_001f7904(u8 *self) {
    (*(s32 *)((u8 *)(self) + 0x30)) = (s32) (data_00c3b978 + 0x138);
}

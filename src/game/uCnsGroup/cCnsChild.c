#include "types.h"

void func_0099eeb4(u8 *self, s32 arg1) {
    void **temp_r0;

    temp_r0 = (*(void ***)((u8 *)(self) + 0x64));
    (*(s32 (**)(void **, s32, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, (*(s32 *)((u8 *)(self) + 0x68)), arg1);
}

void func_0099eec8(u8 *self) {
    void **temp_r0;

    temp_r0 = (*(void ***)((u8 *)(self) + 0x64));
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x28))(temp_r0, (*(s32 *)((u8 *)(self) + 0x68)));
}

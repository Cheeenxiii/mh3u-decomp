/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00999fdc(u8 *arg0, s32 arg1) {
    u8 *temp_r3;

    temp_r3 = (*(void **)((u8 *)(arg0) + 0x14));
    (*(u16 *)((u8 *)(temp_r3) + 0x6F3E)) = (u16) ((*(u16 *)((u8 *)(temp_r3) + 0x6F3E)) | (1 << (arg1 + 0xD8)));
}

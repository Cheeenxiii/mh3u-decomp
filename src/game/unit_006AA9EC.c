#include "types.h"

s32 func_0082f718();

void func_006aa9ec(u8 *arg0) {
    u8 *temp_r0;

    if (func_0082f718() == 0x70) {
        temp_r0 = (*(void **)((u8 *)(arg0) + 0x1A48));
        if (((*(u8 *)((u8 *)(temp_r0) + 0xDF)) == 0xA) && ((*(u8 *)((u8 *)(temp_r0) + 0xE0)) == 0x9E)) {
            (*(s32 *)((u8 *)((arg0 + 0x1C00)) + 0x298)) = 0;
            (*(s32 *)((u8 *)((arg0 + 0x1000)) + 0xEA0)) = 0;
            (*(s32 *)((u8 *)((arg0 + 0x1C00)) + 0x29C)) = 0;
        }
    }
}

#include "types.h"

u8 *func_0030d158();
extern s32 uAppSceneCapture_vftable;

void func_003cd7ec(u8 *arg0) {
    if (((*(u8 *)((u8 *)(arg0) + 0xC1)) == 0) && (arg0 != (u8 *)-0x98)) {
        (*(s8 *)((u8 *)(arg0) + 0xBC)) = 1;
        (*(u8 *)((u8 *)(arg0) + 0xC1)) = 1U;
    }
}

void func_003cd810(void) {
    u8 *temp_r0;

    temp_r0 = func_0030d158();
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &uAppSceneCapture_vftable;
    (*(s8 *)((u8 *)(temp_r0) + 0xC0)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0xC1)) = 0;
}

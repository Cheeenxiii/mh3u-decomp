#include "types.h"

void func_0097e030(s32 arg0);
void rLtSoundSource_addRef_0032db6c(s32 arg0);
void release_00961ae8(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4; s32 vv9;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x1FC));
    (*(s8 *)((u8 *)(arg0) + 4)) = 0;
    if (temp_r0 != 0) {
        rLtSoundSource_addRef_0032db6c(temp_r0);
        if ((*(s32 *)((u8 *)(arg0) + 0x264)) & 2) {
            temp_r0_2 = (*(s32 *)((u8 *)(arg0) + 0x1FC));
            (*(s32 (**)(s32, u8 *))((u8 *)(*(s32 *)temp_r0_2) + 0x64))(temp_r0_2, arg0 + 0x350);
            (*(s32 *)((u8 *)(arg0) + 0x264)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x264)) & ~2);
        }
    }
    (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x14))(arg0);
    temp_r0_3 = (*(s32 *)((u8 *)(arg0) + 0x25C));
    if (temp_r0_3 != 0) {
        func_0097e030(temp_r0_3);
        (*(s32 *)((u8 *)(arg0) + 0x25C)) = 0;
    }
    temp_r0_4 = (*(s32 *)((u8 *)(arg0) + 0x1FC));
    if (temp_r0_4 != 0) {
        func_0097e030(temp_r0_4);
        (*(s32 *)((u8 *)(arg0) + 0x1FC)) = 0;
    }
    (*(s8 *)((u8 *)(arg0) + 0x243)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x264)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x264)) & ~1);
    vv9 = (*(s32 *)((u8 *)(arg0) + 0x26C)); (*(s32 *)((u8 *)((arg0 + 0x264)) + 8)) = (s32) (vv9 & ~0x10000);
}

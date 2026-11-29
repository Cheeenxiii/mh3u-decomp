/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0065e9ec(u8 *self);
void func_00669150(u8 *arg0);
void func_0066fa98(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void uAinpcPreview_clearPreviewFlags(u8 *arg0);
void uAinpc_updateState_0066802c(u8 *arg0, s32 arg1) {
    u8 *temp_r5;
    u8 temp_r2;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r1;

    temp_r5 = arg0 + 0xC00;
    temp_r0 = LDP(void, arg0, 0xD5C);
    temp_r2 = LD(u8, temp_r0, 0xA0);
    switch (temp_r2) {
    case 3:
        func_0065e9ec(arg0);
        uAinpcPreview_clearPreviewFlags(arg0);
        return;
    case 0:
        LD(f32, temp_r0, 0x88) = 30.0f;
        if (arg1 != 2) {
            func_0066fa98((s32) arg0, 2, 0x13, 0);
        } else {
            func_0066fa98((s32) arg0, 2, 0x1A, 0);
        }
        temp_r0_2 = LDP(void, arg0, 0xD5C);
        LD(u8, temp_r0_2, 0xA0) = (u8) (LD(u8, temp_r0_2, 0xA0) + 1);
        return;
    case 1:
        temp_r1 = LDP(void, LDP(void, temp_r0, 0xC), 0xD5C);
        temp_r0_3 = temp_r0 + 0x78;
        LD(s32, temp_r0, 0x78) = (s32) (LD(s32, temp_r1, 0xD8));
        LD(s32, temp_r0_3, 4) = (s32) (LD(s32, temp_r1, 0xDC));
        LD(s32, temp_r0_3, 8) = (s32) (LD(s32, temp_r1, 0xE0));
        LD(f32, temp_r0_3, 0xC) = 0.0f;
        func_0066fa98((s32) arg0, 2, 0x10, 0);
        temp_r0_4 = LDP(void, temp_r5, 0x15C);
        LD(u8, temp_r0_4, 0xA0) = (u8) (LD(u8, temp_r0_4, 0xA0) + 1);
        return;
    case 2:
        func_00669150(arg0);
        LD(s8, LDP(void, arg0, 0xD5C), 0x47C) = 0;
        temp_r0_5 = LDP(void, temp_r5, 0x15C);
        LD(u8, temp_r0_5, 0xA0) = (u8) (LD(u8, temp_r0_5, 0xA0) + 1);
        return;
    }
}

/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0065e9ec(u8 *self);
void func_0066fa98(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void uAinpc_updateAction_0066ddcc(u8 *arg0) {
    u8 temp_r2;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r1;
    u8 *temp_r1_2;

    temp_r0 = LDP(void, arg0, 0xD5C);
    temp_r2 = LD(u8, temp_r0, 0xA0);
    switch (temp_r2) {
    case 3:
        LD(s8, temp_r0, 0x5B8) = 0;
        func_0065e9ec(arg0);
        return;
    case 0:
        func_0066fa98((s32) arg0, 1, 0x89, 0);
        temp_r0_2 = LDP(void, arg0, 0xD5C);
        LD(u8, temp_r0_2, 0xA0) = (u8) (LD(u8, temp_r0_2, 0xA0) + 1);
        return;
    case 1:
        if (LD(u8, temp_r0, 0x14) != 2) {
            temp_r1 = LDP(void, temp_r0, 0x10);
            if (temp_r1 != NULL) {
                temp_r1_2 = LDP(void, temp_r1, 0xD5C);
                temp_r0_3 = temp_r0 + 0x78;
                LD(s32, temp_r0, 0x78) = (s32) (LD(s32, temp_r1_2, 0x480));
                LD(s32, temp_r0_3, 4) = (s32) (LD(s32, temp_r1_2, 0x484));
                LD(s32, temp_r0_3, 8) = (s32) (LD(s32, temp_r1_2, 0x488));
                LD(f32, temp_r0_3, 0xC) = 0.0f;
            }
            func_0066fa98((s32) arg0, 2, 0x1B, 0);
            temp_r0_4 = LDP(void, arg0, 0xD5C);
            LD(u8, temp_r0_4, 0xA0) = (u8) (LD(u8, temp_r0_4, 0xA0) + 1);
            return;
        }

        LD(s8, temp_r0, 0x5B8) = 0;
        func_0065e9ec(arg0);
        return;
    case 2:
        if (LD(u8, temp_r0, 0x14) != 2) {
            func_0066fa98((s32) arg0, 6, 2, 0);
            temp_r0_5 = LDP(void, arg0, 0xD5C);
            LD(u8, temp_r0_5, 0xA0) = (u8) (LD(u8, temp_r0_5, 0xA0) + 1);
            return;
        }

        LD(s8, temp_r0, 0x5B8) = 0;
        func_0065e9ec(arg0);
        return;
    }
}

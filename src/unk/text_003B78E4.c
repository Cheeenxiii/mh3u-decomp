#include "types.h"
#include "ptr.h"

s32 initEffect_003b7b64(u8 *, u8 *, s32, s32, s32);

void func_003b78e4(u8 *arg0, u8 *arg1, s32 arg2) {
    u8 *temp_r5;

    temp_r5 = arg1 + 0xC00;
    temp_r5 += 0x15C;
    initEffect_003b7b64(arg0, arg1, 9, arg2, (s32) (LD(u8, LDP(void, arg1, 0xD5C), 0x54)));
    LD(s8, LDP(void, arg0, 0xF0), 0x2C) = 2;
    LD(u16, LDP(void, arg0, 0xF0), 0x3A) = (u16) (LD(u16, LDP(void, temp_r5, 0x0), 0x16));
    LD(u8, LDP(void, arg0, 0xF0), 0x38) = (u8) (LD(u8, LDP(void, temp_r5, 0x0), 0x15));
}

void func_003b7940(u8 *arg0, u8 *arg1, s32 arg2) {
    initEffect_003b7b64(arg0, arg1, 9, arg2, (s32) (LD(u8, arg1, 0xE3B)));
    LD(s8, LDP(void, arg0, 0xF0), 0x2C) = 1;
    LD(s16, LDP(void, arg0, 0xF0), 0x3A) = (s16) (LD(u8, arg1, 0xE40));
    LD(u8, LDP(void, arg0, 0xF0), 0x38) = (u8) (LD(u8, arg1, 0xE3F));
}

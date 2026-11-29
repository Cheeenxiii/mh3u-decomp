#include "types.h"
#include "ptr.h"

void init_0096d40c(u8 *arg0);
void resetState_0096fce8(u8 *arg0) {
    init_0096d40c(arg0);
    LD(s32, arg0, 0xF0) = 0;
    LD(f32, arg0, 0x21C) = 1.0f;
    LD(f32, arg0 + 0x21C, 4) = 0.0f;
    LD(s32, arg0, 0xFC) = (s32) (LD(s32, arg0, 0xFC) & ~1);
    LD(s32, arg0, 0x270) = (s32) (LD(s32, arg0, 0x270) & ~3); LD(s32, arg0, 0xF8) = 0;
    LD(s32, arg0, 0x27C) = 0;
    LD(s16, arg0, 0x214) = 0;
    LD(s16, arg0, 0x216) = 0;
    LD(f32, arg0, 0x280) = 1.0f;
    LD(f32, arg0 + 0x280, 4) = 0.0f;
    LD(f32, arg0, 0x288) = 0.0f;
    LD(f32, arg0, 0x28C) = 1.0f;
    LD(s32, arg0, 0x3CC) = (s32) ((LD(s32, arg0, 0x3CC) & ~0xF0) | 0xF);
}

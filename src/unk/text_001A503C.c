#include "types.h"
#include "ptr.h"

extern s32 data_00b6c3e8;

void func_001a503c(void) {

}

void func_001a5040(u8 *arg0) {
    LDP(s32, arg0, 0) = &data_00b6c3e8;
    LD(s8, arg0, 4) = 0;
    LD(s8, arg0, 5) = 0;
    LD(s8, arg0, 6) = 0;
    LD(s8, arg0, 7) = 0;
    LD(f32, arg0, 8) = 1.0f;
    LD(f32, arg0, 0xC) = 1.0f;
    LD(f32, arg0 + 0xC, 4) = 0.0f;
    LD(s8, arg0, 0x14) = 0;
    LD(s8, arg0, 0x15) = 0;
    LD(s8, arg0, 0x16) = 0;
    LD(s8, arg0, 0x17) = 0;
}

/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00b6c28c;

void func_00193bb4(u8 *arg0) {
    LDP(s32, arg0, 0) = &data_00b6c28c;
    LD(s8, arg0, 4) = 0;
    LD(f32, arg0, 0xC) = 0.0f;
    LD(f32, arg0, 8) = 0.0f;
}

/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 initParam(s32 arg0);
extern s32 uEm029_vftable;

void func_0078c438(s32 arg0) {
    u8 *temp_r0;

    temp_r0 = (u8 *) initParam(arg0);
    LDP(s32, temp_r0, 0) = &uEm029_vftable;
    LD(f32, temp_r0 + 0x1000 + 0xE70, 0xC) = 0.0f;
    LD(s32, temp_r0, 0x1E84) = 0;
    LD(s32, temp_r0, 0x1E88) = 0;
}

/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00d46fe8;

void uIDMakeCharacter_setCharacterParam(u8 *arg0, u32 arg1) {

    u8 *temp_r1;

    if (arg1 >= 3U) {
        return;
    }
    temp_r1 = (u8 *) (&data_00d46fe8 + (arg1 << 5));
    LD(s32, arg0, 0x630) = (s32) (LD(s32, temp_r1, 0));
    LD(s32, arg0, 0x634) = (s32) (LD(s32, temp_r1, 4));
    LD(s32, arg0, 0x638) = (s32) (LD(s32, temp_r1, 8));
    LD(f32, arg0 + 0x630, 0xC) = 0.0f;

    LD(s32, arg0, 0x650) = (s32) (LD(s32, temp_r1, 0x10));
    LD(s32, (u8 *)(arg0 + 0x650), 4) = (s32) (LD(s32, temp_r1, 0x14));
    LD(s32, (u8 *)(arg0 + 0x650), 8) = (s32) (LD(s32, temp_r1, 0x18));
    LD(f32, (u8 *)(arg0 + 0x650), 0xC) = 0.0f;
}

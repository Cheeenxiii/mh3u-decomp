/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void resetTimer(s32 arg0) {
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r1;
    u8 *temp_r1_2;

    temp_r0 = (u8 *) (arg0 + 0xAC00);
    temp_r1 = LDP(void, temp_r0, 0x398);
    if (temp_r1 != NULL) {
        LD(f32, temp_r1, 0x86A0) = 0.0f;
        LD(f32, temp_r1, 0x86A4) = 0.0f;
        temp_r1_2 = LDP(void, temp_r0, 0x398);
        LD(f32, temp_r1_2, 0x8698) = 0.0f;
        LD(f32, temp_r1_2, 0x869C) = 0.0f;
        temp_r0_2 = LDP(void, temp_r0, 0x398);
        LD(f32, temp_r0_2, 0x86A8) = 0.0f;
        LD(f32, temp_r0_2, 0x86AC) = 0.0f;
    }
}

/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00194e00(u8 *self, s32 arg1);
s32 init_0019b524(s32 arg0);
void setTimer(u8 *arg0, s32 arg1);
extern s32 data_00b59064;

u8 *init_003cf290(s32 arg0) {
    u8 *temp_r0;

    temp_r0 = (u8 *) init_0019b524(arg0);
    LDP(s32, temp_r0, 0) = &data_00b59064;
    LD(s32, temp_r0, 8) = 5;
    LD(s8, temp_r0, 0xD5C) = 0;
    LD(s8, temp_r0, 0xD5D) = 0;
    LD(s8, temp_r0, 0xD5E) = 0;
    LD(s32, temp_r0, 4) = (s32) (LD(s32, temp_r0, 4) & ~0x800);
    func_00194e00(temp_r0, 0);
    LD(s32, temp_r0, 0x104) = (s32) ((LD(s32, temp_r0, 0x104) & ~0x3F) | 1);
    LD(s8, temp_r0, 0xD4C) = 0;
    LD(s32, temp_r0, 0xD60) = 0;
    setTimer(temp_r0, 0);
    return temp_r0;
}

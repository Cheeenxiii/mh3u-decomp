/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_008627bc();
void setTarget_0025a428(u8 *arg0, s32 arg1) {
    u8 temp_r1;
    u8 temp_r1_2;
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = LDP(u8, arg0, 4);
    temp_r1 = *(u8 *)(LD(s32, temp_r0, 0x210) + (u8) (LD(s32, arg0, 0xC)));
    if (temp_r1 != 0xFF) {
        func_008627bc(LD(s32, temp_r0, 0x20C) + (temp_r1 * 0xA8), 0);
    }
    LD(s32, arg0, 0xC) = arg1;
    temp_r0_2 = LDP(u8, arg0, 4);
    temp_r1_2 = *(u8 *)(LD(s32, temp_r0_2, 0x210) + (u8) arg1);
    if (temp_r1_2 != 0xFF) {
        func_008627bc(LD(s32, temp_r0_2, 0x20C) + (temp_r1_2 * 0xA8), (s32) arg0);
    }
}

/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *clearEntry(s32);
extern s32 data_00beb6b0;

void func_003c66f4(u8 *arg0) {
    u8 *temp_r0;
    s32 *temp_r1;
    s32 temp_r2;
    u8 *temp_r3;

    if (arg0 == NULL) {
        return;
    }
    temp_r0 = clearEntry(data_00beb6b0);
    if (temp_r0 != NULL) {
        temp_r3 = arg0 + 0x98A0;
        temp_r1 = (s32 *)(temp_r0 + 4);
        temp_r2 = (s32)arg0 + 0x4D18;
        *temp_r1 = temp_r2;
        *(temp_r1 + 1) = 0xA;
        temp_r0[1] = 2;
        *(u8 **)temp_r3 = temp_r0;
    }
}

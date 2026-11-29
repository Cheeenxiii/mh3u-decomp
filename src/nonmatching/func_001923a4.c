/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00c3b978;

void func_001923a4(s32 arg0, s32 arg1) {
    u8 *temp_r0;

    temp_r0 = (u8 *) (data_00c3b978 + 0x138);
    if (temp_r0 != NULL) {
        LD(s8, temp_r0, 0x36) = 4;
        if (arg1 == 1) {
            LD(s8, temp_r0, 0xE8) = 1;
        }
    }
}

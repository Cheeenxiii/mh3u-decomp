#include "types.h"
#include "ptr.h"

extern s32 data_00beb670;

void func_0031c098(void) {
    u8 *temp_r0;

    if (data_00beb670 != 0) {
        temp_r0 = (u8 *) (data_00beb670 + 4);
        if (temp_r0 != NULL) {
            if (LD(u8, temp_r0, 0x24) == 0) {
                LD(s8, temp_r0, 0x26) = 0;
                LD(u8, temp_r0, 0x24) = 1U;
                LD(s8, temp_r0, 0x25) = 0;
            }
        }
    }
}

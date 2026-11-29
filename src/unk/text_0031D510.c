#include "types.h"

extern s32 data_00beb670;
extern u8 *data_00c3b978;
extern u8 *data_00c42554;

void func_0031d510(void) {
    u8 *temp_r0;

    if (data_00beb670 != 0) {
        temp_r0 = (u8 *) (data_00beb670 + 4);
        if (temp_r0 != NULL) {
            if (((*(u8 *)((u8 *)(data_00c3b978) + 0x15D)) == 6) && ((*(u8 *)((u8 *)(data_00c42554) + 0xEE)) == 2) && ((*(u8 *)((u8 *)(temp_r0) + 0x5D)) != 1)) {
                (*(u8 *)((u8 *)(temp_r0) + 0x5D)) = 1U;
                (*(s16 *)((u8 *)(temp_r0) + 0x5E)) = 0x24;
            }
        }
    }
}

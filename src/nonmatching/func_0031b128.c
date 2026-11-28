/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0031bf18(s32, s32, s32);
extern u8 *data_00beb670;

void func_0031b128(s32 arg0) {
    u8 *temp_r4;

    if (data_00beb670 == 0) {
        return;
    }
    temp_r4 = data_00beb670 + 4;
    if (temp_r4 != NULL) {
        func_0031bf18(0xFF, 0xFF, arg0);
        (*(s32 *)((u8 *)(temp_r4) + 0x7C)) = (s32) ((*(s32 *)((u8 *)(temp_r4) + 0x7C)) | 1);
    }
}

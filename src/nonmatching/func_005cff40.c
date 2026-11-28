/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 isAllReady();
s32 isButtonPressed(s32, s32);
extern u8 *data_00c1bcb0;

s32 func_005cff40(s32 arg0) {
    s32 temp_r5;

    if (isAllReady() == 0) {
        temp_r5 = (*(s32 *)((u8 *)(data_00c1bcb0) + 0x48)) | (*(s32 *)((u8 *)(data_00c1bcb0) + 0x34));
        if (isButtonPressed(arg0, temp_r5) == 0) {
            return temp_r5;
        }
    }
    return 0;
}

/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_005ede38();
s32 func_005f6010(s32, s32);
extern u8 *data_00c1bcb0;

s32 func_005cff40(s32 arg0) {
    s32 temp_r5;

    if (func_005ede38() == 0) {
        temp_r5 = (*(s32 *)((u8 *)(data_00c1bcb0) + 0x48)) | (*(s32 *)((u8 *)(data_00c1bcb0) + 0x34));
        if (func_005f6010(arg0, temp_r5) == 0) {
            return temp_r5;
        }
    }
    return 0;
}

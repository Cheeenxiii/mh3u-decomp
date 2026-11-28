/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00b09d30;

s32 func_0065d010(u8 *arg0) {
    s32 var_r0;
    u8 *temp_r1;

    temp_r1 = (*(void **)((u8 *)(arg0) + 0xD5C));
    var_r0 = 0;
    if ((*(u8 *)((u8 *)(temp_r1) + 0x530)) == 0xA) {
        var_r0 = *(&data_00b09d30 + (*(u8 *)((u8 *)(temp_r1) + 0x2EA)));
    }
    return var_r0;
}

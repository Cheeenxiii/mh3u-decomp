/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_00893008(s32);
extern s32 data_00c40738;

s32 func_005eba54(s32 arg3) {
    u8 *temp_r0;

    temp_r0 = func_00893008(data_00c40738);
    if ((temp_r0 != NULL) && (arg3 & ~(*(u8 *)((u8 *)(temp_r0) + 6)))) {
        return 0;
    }
    return 1;
}

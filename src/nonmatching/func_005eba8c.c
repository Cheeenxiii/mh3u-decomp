/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00c43360;

u8 func_005eba8c(s32 arg1) {
    u8 *p = (u8 *)data_00c43360;
    p = p + 0x18;
    p = p + arg1;
    p = p + 0x5C00;
    return *(u8 *)(p + 0x224);
}

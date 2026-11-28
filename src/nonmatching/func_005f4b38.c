/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00c43360;

s32 func_005f4b38(s32 arg2) {
    u8 *p;

    p = (u8 *)data_00c43360;
    p = p + 0x18;
    p = p + (arg2 << 4);
    p = p + 0x1100;
    p = p + 0x30;
    if (*(u16 *)p == 0) {
        return 1;
    }
    return 0;
}

#include "types.h"

extern s32 data_00c43360;

s32 func_005ebab0(void) {
    s8 *p = (s8 *)((u8 *)(data_00c43360 + 0x5E00) + 0xD2);
    if (p[2] < 0) {
        return 1;
    }
    return 0;
}

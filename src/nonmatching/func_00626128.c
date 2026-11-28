/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00beae98;

s32 func_00626128(u32 arg1) {
    if ((u32) (*(u16 *)((u8 *)(&data_00beae98) + 0xE)) <= arg1) {
        if (arg1 < (u32) (*(u16 *)((u8 *)(&data_00beae98) + 0x1A))) {
            return 0;
        }
    }
    return 1;
}

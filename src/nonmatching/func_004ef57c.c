/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 setFlagIfNotSet(s32 *);
extern s32 data_00b71128;
extern s32 data_00cb90c0;
extern s32 data_00d993f8;

s32 *func_004ef57c(void) {
    if (!(data_00cb90c0 & 1) && (setFlagIfNotSet(&data_00cb90c0) != 0)) {
        (*(s32 **)((u8 *)(&data_00d993f8) + 0)) = &data_00b71128;
        (*(s32 *)((u8 *)(&data_00d993f8) + 4)) = 0;
        (*(s32 *)((u8 *)(&data_00d993f8) + 8)) = 0;
        (*(s32 *)((u8 *)(&data_00d993f8) + 0xC)) = 0;
        (*(s32 *)((u8 *)(&data_00d993f8) + 0x10)) = 0;
    }
    return &data_00d993f8;
}

/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00b51098;
extern s32 data_00b738f0;

void init_00589028(u8 *arg0) {
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b738f0;
    (*(s32 *)((u8 *)(arg0) + 8)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0xC)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x14)) = 0;
    (*(s32 **)((u8 *)(arg0) + 4)) = &data_00b51098;
    (*(s8 *)((u8 *)(arg0) + 0x10)) = 1;
}

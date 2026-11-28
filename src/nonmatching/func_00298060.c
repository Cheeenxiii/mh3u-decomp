/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void uIDCockpitItem_setId(u8 *, s32, s32);
s32 func_00389f78(u8);

void func_00298060(u8 *arg0) {
    if (*(s32 *)(arg0 + 0x10) != 0) {
        uIDCockpitItem_setId((u8 *)arg0, func_00389f78(*(u8 *)(arg0 + 0x1C)), 0);
    }
}

/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void uGrassWindDirection_vf17(u8 *arg0, s32 *arg1, s32 *arg2) {
    *arg1 = 9;
    *arg2 = 0xFF - (u8) (*(s32 *)((u8 *)(arg0) + 0x30));
}

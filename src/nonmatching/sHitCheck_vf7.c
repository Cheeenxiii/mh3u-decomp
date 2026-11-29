/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0058e258(s32);
s32 sHitCheck_updateHitCheck(u8 *);
extern s32 data_00c3b978;

void sHitCheck_vf7(u8 *arg0) {
    if (((*(u8 *)((u8 *)(arg0) + 0x11)) != 0) && (func_0058e258(data_00c3b978) == 0)) {
        sHitCheck_updateHitCheck(arg0);
        (*(u8 *)((u8 *)(arg0) + 0x11)) = 0U;
        (*(s8 *)((u8 *)(arg0) + 0x12)) = 1;
    }
}

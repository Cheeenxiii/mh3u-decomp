/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0095f968(u8 *);
s32 func_0095fce8(u8 *);
s32 sHitPush_applyHitPush(u8 *);
s32 sHitPush_resetHitPush(u8 *);
extern u8 *data_00c3b978;

void sHitPush_vf7(u8 *arg0) {
    s32 var_r0;

    if ((*(u8 *)((u8 *)(data_00c3b978) + 0x18E)) == 0) {
        sHitPush_resetHitPush(arg0);
        func_0095fce8(arg0);
        func_0095f968(arg0);
        sHitPush_applyHitPush(arg0);
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x18)) == 1) {
        var_r0 = 2;
    } else {
        var_r0 = 1;
    }
    (*(s32 *)((u8 *)(arg0) + 0x18)) = var_r0;
}

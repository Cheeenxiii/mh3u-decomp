/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00349e6c(u8 *);
s32 setFlags_00535d70(u8 *, s32, s32);
s32 uIDCockpitSign_setupSign(u8 *);
s32 uIDCockpitSign_update(u8 *);
s32 uIDCockpitSign_updateAlpha(u8 *);
s32 uIDCockpitSign_updateCockpitSign(u8 *);
s32 uIDCockpitSign_updateSign(u8 *);

void uIDCockpitSign_vf60(u8 *arg0) {
    s32 var_r0;
    u32 var_r4;
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0x464));
    if (temp_r0 != NULL) {
        if (((*(u8 *)((u8 *)(temp_r0) + 0x101)) == 1) && ((*(u8 *)((u8 *)(temp_r0) + 0x102)) != 1)) {
            (*(s8 *)((u8 *)(arg0) + 0x45F)) = 1;
        } else {
            (*(s8 *)((u8 *)(arg0) + 0x45F)) = 0;
        }
    }
    uIDCockpitSign_updateCockpitSign(arg0);
    uIDCockpitSign_update(arg0);
    func_00349e6c(arg0);
    uIDCockpitSign_updateSign(arg0);
    uIDCockpitSign_updateAlpha(arg0);
    uIDCockpitSign_setupSign(arg0);
    if ((*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x464))) + 0x102)) == 1) {
        var_r0 = 0x20000;
    } else {
        var_r0 = 0xB000;
    }
    (*(s32 *)((u8 *)(arg0) + 0x15C)) = var_r0;
    if ((*(u8 *)((u8 *)(arg0) + 0x45E)) == 1) {
        var_r4 = 0;
        do {
            setFlags_00535d70(arg0, (*(s32 *)((u8 *)((arg0 + (var_r4 * 4))) + 0x1F8)), 0);
            var_r4 += 1;
        } while (var_r4 <= 0x1BU);
    }
}

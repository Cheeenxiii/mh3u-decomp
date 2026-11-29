/* Not matching yet: equivalent code, a few instructions differ. */
#include "game/uPlayer.h"
#include "types.h"

s8 func_0058e1e0(s32, s32);
s32 func_00a39894(u8 *);
s32 func_00a39fd4(u8 *);
s32 getItemCategory_0089486c(s32, s32);
s32 uPlayer_isJointNoEqual(u8 *, s32, s32);
extern s32 data_00c3b978;
extern s32 data_00c40738;

/* name: updateBillboard */
void func_00920d54(u8 *arg0) {
    s32 temp_r0;
    s8 var_r0;
    u8 *billboard;

    if ((func_00a39894(arg0) != 0) && (uPlayer_isJointNoEqual(arg0, 0xC, 0xA) == 0) && (uPlayer_isJointNoEqual(arg0, 0xC, 0xB) == 0)) {
        temp_r0 = func_00a39fd4(arg0);
        if (temp_r0 == 0xFFFF) {
            var_r0 = func_0058e1e0(data_00c3b978, 1);
            if (var_r0 != 0) {
                billboard = (u8 *)*(s32 *)((u8 *)arg0 + 0xD5C);
                billboard[0xBB0] = (u8)((billboard[0xBB0] & 0xF0) | 4);
                goto end;
            }
            var_r0 = 0;
        } else {
            var_r0 = (s8)(getItemCategory_0089486c(data_00c40738, temp_r0) << 4);
        }
        billboard = (u8 *)*(s32 *)((u8 *)arg0 + 0xD5C);
        billboard[0xBB0] = (u8)var_r0;
    }
end:
    billboard = (u8 *)*(s32 *)((u8 *)arg0 + 0xD5C);
    billboard[0xBB0] = (u8)((billboard[0xBB0] & 0xF0) | 4);
}

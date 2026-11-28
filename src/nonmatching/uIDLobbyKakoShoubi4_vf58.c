/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uIDLBase_vf58();

void uIDLobbyKakoShoubi4_vf58(u8 *arg0) {
    s32 var_r0;

    uIDLBase_vf58();
    if ((u32) (*(u32 *)((u8 *)(arg0) + 0x100)) > 0U) {
        var_r0 = *(*(s32 **)((u8 *)(arg0) + 0x10C));
    } else {
        var_r0 = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 0x1E8)) = var_r0;
}

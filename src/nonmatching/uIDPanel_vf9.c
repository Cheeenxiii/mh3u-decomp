/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* Warning: missing "bx $lr" in last block of uIDPanel_vf9 (._m2c_cc_19). */

s32 uIDPanel_update(u8 *);

u8 *uIDPanel_vf9(u8 *arg0) {
    if ((!((*(s32 *)((u8 *)(arg0) + 4)) & 0x4000) || (((*(u8 *)((u8 *)(arg0) + 0x279)) == 0xA) && ((*(u8 *)((u8 *)(arg0) + 0x278)) == 1) && (uIDPanel_update(arg0), (((*(s32 *)((u8 *)(arg0) + 4)) & 0x4000) == 0)))) && ((*(s32 *)((u8 *)(arg0) + 0x280)) != 0)) {
        (*(s32 *)((u8 *)(arg0) + 0x280)) = 0xC;
    }
    return arg0;
}
